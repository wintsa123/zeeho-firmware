// 功能：功能未能确认；可见对 avio_r8 的调用。
// 名称：FUN_0004cd64
// 地址：0x4cd64
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004cd64(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = avio_r8(param_2);
  *param_3 = uVar1;
  FUN_0004cd40(param_2);
  return;
}
