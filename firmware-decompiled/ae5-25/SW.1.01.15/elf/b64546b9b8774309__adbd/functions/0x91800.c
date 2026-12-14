// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064338、FUN_0007155c、FUN_00020326，使用字符串 "ec_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00091800
// 地址：0x91800
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00091800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00064338(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,0x198,iVar1);
  }
  else {
    FUN_00020326(0x10,0xd4,0x10,"ec_ameth.c",0x210);
  }
  return iVar1 != 0;
}
