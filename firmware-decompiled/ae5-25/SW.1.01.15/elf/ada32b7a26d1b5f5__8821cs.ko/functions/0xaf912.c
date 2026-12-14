// 功能：实现 rtl8821c_hal_deinit：清理、释放相关资源或注销对象；调用 rtw_halmac_deinit_hal，读写参数对象字段，返回处理结果。
// 名称：rtl8821c_hal_deinit
// 地址：0xaf912
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtl8821c_hal_deinit(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar2 + 0x35) = 0;
  *(undefined1 *)(iVar2 + 0x37) = 0;
  iVar2 = rtw_halmac_deinit_hal(uVar1);
  return iVar2 == 0;
}
