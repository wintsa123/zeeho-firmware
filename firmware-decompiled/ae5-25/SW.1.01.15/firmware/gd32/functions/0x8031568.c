// 功能：读取四组里程记录的 起址 0x20000254 的字段，越界返回零，与 0x80316a4 的写入字段对应。
// 名称：FUN_08031568
// 地址：0x8031568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031568(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000254 + param_1 * 0x2c);
  }
  return 0;
}
