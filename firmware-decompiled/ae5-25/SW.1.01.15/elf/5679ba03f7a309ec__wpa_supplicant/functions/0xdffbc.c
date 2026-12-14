// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000df4b4、nla_put、nlmsg_free、FUN_000dc892，操作全局量 LAB_000dbe70_1，根据条件分支处理。
// 名称：FUN_000dffbc
// 地址：0xdffbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000dffbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_000df4b4(param_1,0,0x11,param_4,param_1,param_2,param_3);
  if ((iVar1 == 0) || (iVar3 = nla_put(iVar1,6,6,param_3), iVar3 != 0)) {
    nlmsg_free(iVar1);
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = FUN_000dc892(*param_1,iVar1,&LAB_000dbe70_1,param_2,0,0);
  }
  return uVar2;
}
