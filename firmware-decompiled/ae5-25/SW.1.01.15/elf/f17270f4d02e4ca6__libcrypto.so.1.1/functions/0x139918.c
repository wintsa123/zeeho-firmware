// 功能：功能未能确认；检查条件 param_1 < 0x400。
// 名称：FUN_00139918
// 地址：0x139918
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00139918(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x400) {
    return 2;
  }
  if (param_1 < 0x1000) {
    return 3;
  }
  if (param_1 < 0x2000) {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
