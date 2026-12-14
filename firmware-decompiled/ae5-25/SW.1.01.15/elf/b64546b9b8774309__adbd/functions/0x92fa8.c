// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00069acc、FUN_0007155c、FUN_00020326，使用字符串 "rsa_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00092fa8
// 地址：0x92fa8
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00092fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00069acc(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,6,iVar1);
  }
  else {
    FUN_00020326(4,0x93,4,"rsa_ameth.c",0x73);
  }
  return iVar1 != 0;
}
