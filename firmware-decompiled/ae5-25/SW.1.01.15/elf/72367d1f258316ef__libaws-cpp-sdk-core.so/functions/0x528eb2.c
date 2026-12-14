// 功能：s2n 密码套件 usesChaCha20alg；入参 param_1，并写入 p1+0x14 字段，返回单字节标志/状态。
// 名称：FUN_00528eb2
// 地址：0x528eb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00528eb2(int param_1)

{
  undefined1 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) ||
     ((undefined *)**(undefined4 **)(param_1 + 0x14) != &DAT_0065cbe0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
