// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000ee34，返回处理结果。
// 名称：FUN_0000ee70
// 地址：0xee70
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

bool FUN_0000ee70(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  FUN_0000ee34();
  return !(bool)in_CY || (bool)in_ZR;
}
