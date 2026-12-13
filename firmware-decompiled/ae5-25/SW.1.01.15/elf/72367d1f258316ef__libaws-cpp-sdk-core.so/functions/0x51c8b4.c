// 功能：功能未能确认；函数体调用了 FUN_0049f7a4、FUN_004d5034。
// 名称：FUN_0051c8b4
// 地址：0x51c8b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0051c8b4(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_0049f7a4(param_1,&local_c);
  if (((iVar1 == 0) && (iVar1 = FUN_004d5034(local_c), iVar1 != 0)) &&
     (iVar1 = FUN_005174b4(), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
