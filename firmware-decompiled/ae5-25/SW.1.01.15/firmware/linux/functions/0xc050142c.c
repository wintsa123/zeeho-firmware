// 功能：KEYCTL_UPDATE 实现：校验 payload 长度并用 __kmalloc 分配内核缓冲区，arm_copy_from_user 拷贝用户数据（失败则清零释放），查找带写权限的 key 后调用 key_update 更新并释放引用。
// 名称：keyctl_update_key
// 地址：0xc050142c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_update_key(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_18;

  if (0x1000 < param_3) {
    return 0xffffffea;
  }
  uStack_18 = param_4;
  if (param_3 == 0) {
    iVar1 = 0;
LAB_c050146e:
    uVar2 = lookup_user_key(param_1,0,4);
    uVar4 = uVar2;
    if (uVar2 < 0xfffff001) {
      uVar4 = key_update(uVar2,iVar1,param_3);
      key_put(uVar2 & 0xfffffffe);
    }
  }
  else {
    iVar1 = __kmalloc(param_3,0x24000c0);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    uVar4 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    iVar3 = iVar1;
    uVar2 = param_3;
    if (uVar4 == 0) {
      uVar2 = arm_copy_from_user(iVar1,param_2,param_3);
      if (uVar2 == 0) goto LAB_c050146e;
      iVar3 = iVar1 + (param_3 - uVar2);
    }
    uVar4 = 0xfffffff2;
    __memzero(iVar3,uVar2);
  }
  kfree(iVar1);
  return uVar4;
}
