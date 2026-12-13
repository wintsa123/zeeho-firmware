// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：translate_dbm_to_percentage
// 地址：0x98d9e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int translate_dbm_to_percentage(int param_1)

{
  if (0x76 < (param_1 + 99U & 0xffff)) {
    return 0;
  }
  if (param_1 < 0) {
    return (int)(short)((short)param_1 + 100);
  }
  return 100;
}
