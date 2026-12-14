// 功能：实现 phydm_set_kfree_to_rf：设置、写入或发送数据；调用 phydm_set_kfree_to_rf_8814a、phydm_set_kfree_to_rf_8821c、phydm_set_kfree_to_rf_8822b、phydm_set_kfree_to_rf_8710b、phydm_set_kfree_to_rf_8198f，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_kfree_to_rf
// 地址：0xfc252
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_kfree_to_rf(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(uint *)(param_1 + 0x50) & 0x20) != 0) {
    phydm_set_kfree_to_rf_8814a();
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    if (**(char **)(param_1 + 0x110c) == '\0') {
      phydm_set_kfree_to_rf_8821c(param_1,param_2,1,param_3);
    }
    else {
      phydm_set_kfree_to_rf_8821c(param_1,param_2,0,param_3);
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
    phydm_set_kfree_to_rf_8822b(param_1,param_2,param_3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x10000) != 0) {
    phydm_set_kfree_to_rf_8710b(param_1,param_2,param_3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x8000) != 0) {
    phydm_set_kfree_to_rf_8198f(param_1,param_2,param_3);
  }
  return;
}
