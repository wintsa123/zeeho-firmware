// 功能：实现 rtw_halmac_deinit_hal：清理、释放相关资源或注销对象；调用 rtw_hal_power_off，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_deinit_hal
// 地址：0xb8584
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_deinit_hal(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x104);
  if (*(int *)(param_1 + 0xcdc) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x58))();
    if (iVar1 == 0) {
      rtw_hal_power_off(uVar2);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
