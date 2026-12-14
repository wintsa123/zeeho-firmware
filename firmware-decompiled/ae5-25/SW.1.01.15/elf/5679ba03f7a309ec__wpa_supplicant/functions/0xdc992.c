// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dc970、nla_put_u32、nlmsg_free，根据条件分支处理，返回处理结果。
// 名称：FUN_000dc992
// 地址：0xdc992
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dc992(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  int iVar1;

  if ((param_2 != 0) &&
     ((iVar1 = FUN_000dc970(param_1,param_2,param_4,param_5,param_4), iVar1 == 0 ||
      (iVar1 = nla_put_u32(param_2,3,param_3), iVar1 != 0)))) {
    nlmsg_free(param_2);
    param_2 = 0;
  }
  return param_2;
}
