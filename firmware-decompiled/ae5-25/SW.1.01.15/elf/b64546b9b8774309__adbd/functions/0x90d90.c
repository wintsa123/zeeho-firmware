// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_00020326、FUN_0008e14a、FUN_0008e116、FUN_000279a6，使用字符串 "ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090d90
// 地址：0x90d90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00090d90(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_3 == 0) || (iVar1 = FUN_00064cb0(param_3), iVar1 == 0)) {
    FUN_00020326(0x10,0xdf,0x7c,"ec_ameth.c",0x4a);
    return 0;
  }
  iVar2 = FUN_0008e14a(iVar1);
  if ((iVar2 == 0) || (iVar1 = FUN_0008e116(iVar1), iVar1 == 0)) {
    piVar3 = (int *)FUN_000279a6();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_000642f6(param_3,piVar3 + 2);
    *piVar3 = iVar1;
    if (*piVar3 < 0) {
      FUN_00027a16(piVar3);
      FUN_00020326(0x10,0xdf,0x10,"ec_ameth.c",0x5e);
      return 0;
    }
    *param_2 = (int)piVar3;
    *param_1 = 0x10;
  }
  else {
    iVar1 = FUN_0002bf8a(iVar1);
    *param_2 = iVar1;
    *param_1 = 6;
  }
  return 1;
}
