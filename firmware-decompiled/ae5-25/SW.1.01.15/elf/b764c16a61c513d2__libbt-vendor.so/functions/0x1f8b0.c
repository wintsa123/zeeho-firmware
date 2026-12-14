// 功能：实现 hw_config_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x11f、0x32000、0x0001f946。
// 名称：hw_config_start
// 地址：0x1f8b0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void hw_config_start(uint param_1)

{
  int iVar1;
  undefined8 *puVar2;

  hw_cfg_cb._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  hw_cfg_cb._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  hw_cfg_cb._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  hw_cfg_cb._16_4_ = 0;
  hw_cfg_cb._20_2_ = hw_cfg_cb._4_2_;
  hw_cfg_cb._22_2_ = 0x11f;
  hw_cfg_cb._48_4_ = 0;
  hw_cfg_cb._0_4_ = 0;
  hw_cfg_cb._24_4_ = 0;
  hw_cfg_cb._32_4_ = 0;
  hw_cfg_cb._40_4_ = 0;
  hw_cfg_cb._52_4_ = 0;
  hw_cfg_cb._28_4_ = hw_cfg_cb._4_4_;
  hw_cfg_cb._36_4_ = hw_cfg_cb._4_4_;
  hw_cfg_cb._44_4_ = hw_cfg_cb._4_4_;
  hw_cfg_cb._56_4_ = hw_cfg_cb._4_4_;
  if ((bt_vendor_cbacks == 0) ||
     (puVar2 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0xb),
     puVar2 == (undefined8 *)0x0)) {
    return;
  }
  *puVar2 = 0x32000;
  iVar1 = bt_vendor_cbacks;
  if ((param_1 & 0x20) == 0) {
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 1) = 0xee;
    *(undefined1 *)((int)puVar2 + 9) = 0xfc;
    hw_cfg_cb[0xe] = 1;
                    /* WARNING: Could not recover jumptable at 0x0001f946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))(0xfcee,puVar2,hw_config_cback);
    return;
  }
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((int)puVar2 + 9) = 0x10;
  *(undefined1 *)((int)puVar2 + 10) = 0;
  hw_cfg_cb[0xe] = 2;
                    /* WARNING: Could not recover jumptable at 0x0001f924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x1c))(0x1001,puVar2,hw_config_cback);
  return;
}
