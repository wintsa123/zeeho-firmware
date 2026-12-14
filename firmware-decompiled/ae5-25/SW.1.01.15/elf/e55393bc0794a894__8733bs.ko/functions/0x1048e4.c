// 功能：实现 phy_iq_calibrate_8733b：处理相关业务逻辑；调用 _iqk_switch_rf_path_8733b、_iq_calibrate_8733b_init、_phy_iq_calibrate_8733b，根据条件分支处理，读写参数对象字段。
// 名称：phy_iq_calibrate_8733b
// 地址：0x1048e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_iq_calibrate_8733b(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x2784) & 2) == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x57bc) = 1;
  uVar1 = _iqk_switch_rf_path_8733b();
  _iq_calibrate_8733b_init(param_1);
  _phy_iq_calibrate_8733b(param_1,uVar1);
  *(undefined1 *)(param_1 + 0x57bc) = 0;
  return;
}
