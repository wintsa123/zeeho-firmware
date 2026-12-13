// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：__gnu_satfractqiuhq
// 地址：0x420d69b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractqiuhq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}
