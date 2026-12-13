// 功能：功能未能确认；函数体调用了 FUN_0056b12a、FUN_0057a6fc。
// 名称：aws_directory_exists
// 地址：0x56b2a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_exists(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_70 [16];
  uint local_60;

  uVar1 = FUN_0056b12a(param_1);
  iVar2 = FUN_0057a6fc(uVar1,auStack_70);
  if ((iVar2 == 0) && ((local_60 & 0xf000) == 0x4000)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
