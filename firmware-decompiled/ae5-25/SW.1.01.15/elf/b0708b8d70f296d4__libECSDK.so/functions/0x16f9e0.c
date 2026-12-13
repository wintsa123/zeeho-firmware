// 功能：功能未能确认；函数体调用了 FUN_0016f8f4。
// 名称：ecMap_find_int
// 地址：0x16f9e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecMap_find_int(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FUN_0016f8f4(param_1,param_1 + 4,param_2,param_4,param_4);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xc);
  }
  return uVar2;
}
