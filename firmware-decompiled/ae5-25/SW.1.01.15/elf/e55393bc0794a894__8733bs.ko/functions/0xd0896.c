// 功能：实现 phydm_hw_setting：处理相关业务逻辑；调用 phydm_hwsetting_8733b，根据条件分支处理，读写参数对象字段。
// 名称：phydm_hw_setting
// 地址：0xd0896
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_hw_setting(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    phydm_hwsetting_8733b();
  }
  return;
}
