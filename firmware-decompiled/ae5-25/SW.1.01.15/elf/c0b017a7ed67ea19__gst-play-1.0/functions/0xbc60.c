// 功能：功能未能确认；函数体调用了 FUN_0000bb44。
// 名称：FUN_0000bc60
// 地址：0xbc60
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

bool FUN_0000bc60(int *param_1)

{
  bool bVar1;

  bVar1 = param_1[2] + 1U < (uint)param_1[1];
  if (bVar1) {
    param_1[2] = param_1[2] + 1;
    FUN_0000bb44(param_1,*(undefined4 *)(*param_1 + param_1[2] * 4));
  }
  return bVar1;
}
