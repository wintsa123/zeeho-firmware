// 功能：功能未能确认；函数体调用了 FUN_000629fc、FUN_00020326。
// 名称：FUN_00063c9e
// 地址：0x63c9e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00063c9e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000629fc(0,param_2,param_3);
  if (iVar1 == 0) {
    FUN_00020326(0x10,0x91,0x75,"ec_asn1.c",0x424);
    FUN_00062a5e(0);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00063bb2(iVar1);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0x91,0x7f,"ec_asn1.c",0x42b);
      iVar2 = 0;
    }
    else {
      if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
        FUN_0008dc7a(*param_1);
      }
      if (param_1 != (int *)0x0) {
        *param_1 = iVar2;
      }
      FUN_00062a5e(iVar1);
    }
  }
  return iVar2;
}
