// 功能：功能未能确认。
// 名称：FUN_000729b8
// 地址：0x729b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000729b8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  *param_1 = 0;
  param_1[1] = 2;
  param_1[2] = 0;
  return 0;
}
