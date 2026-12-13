// 功能：将 param_2 写入 param_1 偏移 0x5fe8 处的字段。
// 名称：phydm_rrsr_en
// 地址：0xd829c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rrsr_en(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x5fe8) = param_2;
  return;
}
