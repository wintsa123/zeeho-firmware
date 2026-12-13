// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：FUN_0002f0a8
// 地址：0x2f0a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_0002f0a8(uint param_1)

{
  if (param_1 < 9) {
    return &UNK_00056a9c + param_1 * 8;
  }
  return (undefined *)0x0;
}
