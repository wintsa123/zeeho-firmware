// 功能：实现 rtw_halmac_get_available_efuse_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff，返回处理结果。
// 名称：rtw_halmac_get_available_efuse_size
// 地址：0xb8d78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_available_efuse_size(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x78))
                    (*(int *)(param_1 + 0xcdc),&local_c);
  if (iVar1 == 0) {
    *param_2 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
