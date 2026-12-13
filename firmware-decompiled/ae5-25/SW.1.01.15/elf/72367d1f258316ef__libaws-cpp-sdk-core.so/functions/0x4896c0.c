// 功能：功能未能确认；函数体调用了 FUN_004a8bc4、FUN_004fbab4。
// 名称：FUN_004896c0
// 地址：0x4896c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004896c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int local_c;

  local_c = 0;
  uVar1 = FUN_004a8bc4(param_1,&local_c);
  iVar2 = FUN_004fbab4(uVar1);
  if ((iVar2 == 0) || (local_c == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
