// 功能：功能未能确认；检查条件 param_2 == 0x87。
// 名称：FUN_415bf580
// 地址：0x415bf580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415bf580(int param_1,int param_2,int param_3)

{
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    if (param_2 == 0x87) {
      if (param_3 - 0x40U < 0x5d) {
        return (&DAT_416aabbc)[param_3 - 0x40U];
      }
    }
    else if ((param_2 - 0xedU < 2) && (param_3 - 0x40U < 0xbd)) {
      return (&DAT_416aac76)[param_2 * 0xbd + param_3 + -0xaf39];
    }
  }
  return 0;
}
