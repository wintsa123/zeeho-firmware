// 功能：功能未能确认；可见对 phydm_get_cfo_info_ac 的调用。
// 名称：phydm_get_cfo_info
// 地址：0xd9330
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_cfo_info(int param_1)

{
  if (*(char *)(param_1 + 0x58) == '\x01') {
    phydm_get_cfo_info_ac();
  }
  return;
}
