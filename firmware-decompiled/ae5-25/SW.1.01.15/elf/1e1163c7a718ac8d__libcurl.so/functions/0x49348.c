// 功能：功能未能确认；函数体调用了 FUN_00048e8c、FUN_0003e6d8。
// 名称：FUN_00049348
// 地址：0x49348
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00049348(undefined4 param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = FUN_00048e8c();
  if (iVar1 == 0) {
    bVar2 = (*param_2 ^ 1) & 1;
  }
  else {
    bVar2 = 0;
  }
  if (bVar2 != 0) {
    iVar1 = FUN_0003e6d8(param_1);
    if (iVar1 == 0) {
      FUN_00049440(&local_18);
      iVar1 = FUN_00046178(param_1,local_18,uStack_14);
      return iVar1;
    }
    iVar1 = 0x2a;
  }
  return iVar1;
}
