// 功能：功能未能确认；函数体调用了 FUN_004a0630。
// 名称：FUN_00519464
// 地址：0x519464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00519464(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *local_c;

  local_c = (int *)0x0;
  iVar1 = FUN_004a0630(param_1,&local_c);
  if (((iVar1 == 0) && (local_c[1] != 0)) && (*local_c != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
