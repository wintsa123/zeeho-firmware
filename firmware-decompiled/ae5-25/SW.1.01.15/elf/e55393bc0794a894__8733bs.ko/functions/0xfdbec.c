// 功能：实现 phydm_bb_reset_8733b：清理、释放相关资源或注销对象；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bb_reset_8733b
// 地址：0xfdbec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_reset_8733b(int param_1)

{
  if (**(char **)(param_1 + 0x1170) == '\0') {
    odm_set_mac_reg(param_1,0,0x10000,1);
    odm_set_mac_reg(param_1,0,0x10000);
    odm_set_mac_reg(param_1,0,0x10000,1);
    return;
  }
  return;
}
