// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x81 处的操作。
// 名称：phydm_cck_new_agc_chk
// 地址：0xd00b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_new_agc_chk(int param_1)

{
  *(undefined1 *)(param_1 + 0x81) = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    *(undefined1 *)(param_1 + 0x81) = 1;
  }
  return;
}
