// 功能：实现 phydm_set_lna_trim_offset：设置、写入或发送数据；调用 phydm_set_lna_trim_offset_8197g，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_lna_trim_offset
// 地址：0xf6954
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_lna_trim_offset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x200000) != 0) {
    phydm_set_lna_trim_offset_8197g();
  }
  return;
}
