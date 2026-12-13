// 功能：将 0 写入 param_1 偏移 0x40dc 处的字段。
// 名称：phydm_la_stop
// 地址：0xe2120
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_stop(int param_1)

{
  *(undefined4 *)(param_1 + 0x40dc) = 0;
  return;
}
