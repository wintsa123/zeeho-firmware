// 功能：实现 EFUSE_GetEfuseDefinition：查询、读取或获取所需数据；调用 rtw_halmac_get_physical_efuse_size、rtw_halmac_get_logical_efuse_size，根据条件分支处理，读写参数对象字段。
// 名称：EFUSE_GetEfuseDefinition
// 地址：0x612e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EFUSE_GetEfuseDefinition(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  undefined4 local_14 [2];

  local_14[0] = 0;
  if (*(code **)(param_1 + 0x45b8) == (code *)0x0) {
    if (param_2 == 0) {
      if (param_3 == 1) {
        rtw_halmac_get_physical_efuse_size(*(undefined4 *)(param_1 + 0x14),local_14);
        *param_4 = (short)local_14[0];
      }
      else if (param_3 == 4) {
        rtw_halmac_get_logical_efuse_size(*(undefined4 *)(param_1 + 0x14),local_14);
        *param_4 = (short)local_14[0];
      }
    }
    else if (param_2 == 1) {
      if (param_3 == 1) {
        *param_4 = 0x200;
      }
      else if (param_3 == 4) {
        *param_4 = 0x400;
      }
    }
  }
  else {
    (**(code **)(param_1 + 0x45b8))();
  }
  return;
}
