// 功能：从命名空间钩子链摘除指定钩子：持锁遍历找到对应节点并摘链，未找到打印警告；随后递减 static_key 计数、synchronize_net 并通知 nf_queue 丢弃相关排队项，再同步一次后 kfree。
// 名称：nf_unregister_net_hook
// 地址：0xc0649b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_net_hook(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;

  if (*(byte *)(param_2 + 0x14) == 5) {
    if ((*(int *)(param_2 + 0x18) != 0) ||
       (*(int *)(param_2 + 0xc) == 0 || param_1 != &DAT_c082e2c8)) goto LAB_c0649c06;
    puVar5 = (undefined4 *)(*(int *)(param_2 + 0xc) + 0x1fc);
  }
  else {
    puVar5 = param_1 + (*(byte *)(param_2 + 0x14) + 0x25) * 8 + *(int *)(param_2 + 0x18);
  }
  if (puVar5 != (undefined4 *)0x0) {
    mutex_lock(&DAT_c082faa8);
    puVar2 = (undefined4 *)*puVar5;
    while( true ) {
      puVar1 = puVar2;
      if (puVar1 == (undefined4 *)0x0) {
        mutex_unlock(&DAT_c082faa8);
        warn_slowpath_fmt("net/netfilter/core.c",0x97,"nf_unregister_net_hook: hook not found!\n",
                          param_4);
        return;
      }
      if (puVar1[9] == param_2) break;
      puVar2 = (undefined4 *)*puVar1;
      puVar5 = puVar1;
    }
    *puVar5 = *puVar1;
    mutex_unlock(&DAT_c082faa8);
    uVar4 = (ushort)*(byte *)(param_2 + 0x14);
    iVar3 = *(int *)(param_2 + 0x18);
    if ((*(byte *)(param_2 + 0x14) == 5) && (iVar3 == 0)) {
      net_dec_ingress_queue();
      uVar4 = (ushort)*(byte *)(param_2 + 0x14);
      iVar3 = *(int *)(param_2 + 0x18);
    }
    static_key_slow_dec((short)uVar4 * 0x60 + iVar3 * 0xc + -0x3f7b3af4);
    synchronize_net();
    nf_queue_nf_hook_drop(param_1,puVar1);
    synchronize_net();
    kfree(puVar1);
    return;
  }
LAB_c0649c06:
  if (DAT_c083481b == '\0') {
    DAT_c083481b = 1;
    warn_slowpath_null("net/netfilter/core.c",0x8a,1,param_4);
    return;
  }
  return;
}
