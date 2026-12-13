// 功能：功能未能确认；函数体调用了 FUN_00525e58、FUN_004fbab4。
// 名称：FUN_00525f30
// 地址：0x525f30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00525f30(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_00525e58(param_1,0x46);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
