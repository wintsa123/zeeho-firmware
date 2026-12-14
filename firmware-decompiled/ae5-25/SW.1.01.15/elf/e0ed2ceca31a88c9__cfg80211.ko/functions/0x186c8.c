// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __alloc_skb、genlmsg_put、nla_put、software_udf、nla_put_64bit，操作全局量 LAB_000187be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000186c8
// 地址：0x186c8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_000186c8(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined1 param_6,undefined4 param_7,int *param_8,undefined4 param_9)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  undefined4 local_24;

  iVar2 = __alloc_skb(param_3 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = genlmsg_put(iVar2,param_4,param_5,&_LANCHOR0,0,param_6);
  if (iVar3 != 0) {
    local_28 = *(int *)(param_1 + 0x38);
    iVar4 = nla_put(iVar2,1,4,&local_28);
    if (iVar4 == 0) {
      if (param_8 != (int *)0x0) {
        local_28 = *param_8;
        iVar4 = nla_put(iVar2,0xc3,4,&local_28);
        if (iVar4 != 0) goto LAB_000187be;
        local_28 = param_8[1];
        iVar4 = nla_put(iVar2,0xc4,4,&local_28);
        if (iVar4 != 0) goto LAB_000187be;
      }
      if (param_2 != (int *)0x0) {
        if (*param_2 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x187ce);
          (*pcVar1)();
        }
        local_24 = *(undefined4 *)(*param_2 + -0x108);
        local_28 = param_2[5];
        iVar4 = nla_put_64bit(iVar2,0x99,8,&local_28,0xe5);
        if (iVar4 != 0) goto LAB_000187be;
        if (param_2[4] != 0) {
          local_28 = *(int *)(param_2[4] + 0xc0);
          iVar4 = nla_put(iVar2,3,4,&local_28);
          if (iVar4 != 0) goto LAB_000187be;
        }
      }
      iVar4 = *(int *)(iVar2 + 0x9c);
      uVar5 = nla_put(iVar2,param_7,0);
      uVar5 = uVar5 >> 0x1f;
      if (iVar4 == 0) {
        uVar5 = 1;
      }
      if (uVar5 == 0) {
        *(int *)(iVar2 + 0x18) = param_1;
        *(int *)(iVar2 + 0x1c) = iVar3;
        *(int *)(iVar2 + 0x20) = iVar4;
        return iVar2;
      }
    }
  }
LAB_000187be:
  kfree_skb(iVar2);
  return 0;
}
