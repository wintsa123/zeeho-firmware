// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、kfree_skb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001885c
// 地址：0x1885c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_0001885c(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;

  iVar5 = **(int **)(param_1 + 0x1cc);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18914);
    (*pcVar1)();
  }
  iVar2 = __alloc_skb(0xf40,param_3,0,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x40);
  *(int *)(iVar2 + 0x18) = iVar3;
  if (iVar3 != 0) {
    local_1c = *(undefined4 *)(iVar5 + -0x108);
    iVar3 = nla_put(iVar2,1,4,&local_1c);
    if (iVar3 == 0) {
      local_1c = *(undefined4 *)(param_1 + 0xc0);
      iVar3 = nla_put(iVar2,3,4,&local_1c);
      if ((iVar3 == 0) && ((param_2 == 0 || (iVar3 = nla_put(iVar2,6,6,param_2), iVar3 == 0)))) {
        iVar4 = *(int *)(iVar2 + 0x9c);
        iVar3 = nla_put(iVar2,0x5e,0);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar2 + 0x1c) = 0;
        }
        else {
          *(int *)(iVar2 + 0x1c) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar2 + 0x20) = iVar5 + -0x140;
            return iVar2;
          }
        }
      }
    }
  }
  kfree_skb(iVar2);
  return 0;
}
