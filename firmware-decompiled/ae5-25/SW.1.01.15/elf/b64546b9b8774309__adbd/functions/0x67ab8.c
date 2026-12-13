// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00067ab8
// 地址：0x67ab8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00067ab8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_000295ac(5,0x19,"rsa_eay.c",0x145);
    uVar1 = FUN_00061a68(param_3,param_4,param_1,param_5);
    FUN_000295ac(6,0x19,"rsa_eay.c",0x147);
  }
  else {
    uVar1 = FUN_00061a68(param_3,0,param_1,param_5);
  }
  return uVar1;
}
