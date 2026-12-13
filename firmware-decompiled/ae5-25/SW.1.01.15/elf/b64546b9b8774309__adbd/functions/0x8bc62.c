// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0008bc62
// 地址：0x8bc62
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008bc62(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  FUN_000295ac(5,param_2,"bn_mont.c",0x21e);
  if (*param_1 == 0) {
    FUN_000295ac(6,param_2,"bn_mont.c",0x221);
    FUN_000295ac(9,param_2,"bn_mont.c",0x222);
    bVar1 = true;
    if (*param_1 == 0) {
      iVar2 = FUN_0008b964();
      if ((iVar2 == 0) || (iVar3 = FUN_0008ba2e(iVar2,param_3,param_4), iVar3 != 0)) {
        *param_1 = iVar2;
      }
      else {
        FUN_0008b9e6(iVar2);
      }
    }
  }
  iVar2 = *param_1;
  if (bVar1) {
    FUN_000295ac(10,param_2,"bn_mont.c",0x232);
  }
  else {
    FUN_000295ac(6,param_2,"bn_mont.c",0x234);
  }
  return iVar2;
}
