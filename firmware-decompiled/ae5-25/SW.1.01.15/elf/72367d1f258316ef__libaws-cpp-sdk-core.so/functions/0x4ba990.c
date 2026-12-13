// 功能：功能未能确认；函数体调用了 FUN_004ba8c4、FUN_004ba30c。
// 名称：FUN_004ba990
// 地址：0x4ba990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ba990(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004ba8c4(param_1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004ba30c(param_1);
  }
  return uVar2;
}
