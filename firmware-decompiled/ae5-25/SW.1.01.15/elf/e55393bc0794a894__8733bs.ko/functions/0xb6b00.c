// 功能：实现 rtw_halmac_write_logical_efuse_map：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104。
// 名称：rtw_halmac_write_logical_efuse_map
// 地址：0xb6b00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_write_logical_efuse_map
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = param_5;
  local_18 = param_2;
  local_14 = param_3;
  local_10 = param_4;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0xa8))
                    (*(int *)(param_1 + 0xd3c),&local_18,0);
  return -(uint)(iVar1 != 0);
}
