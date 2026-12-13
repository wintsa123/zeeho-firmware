// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// 名称：_clearDumpInfoList
// 地址：0x2e7c8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_clearDumpInfoList() */

void AudioAutoDump::_clearDumpInfoList(void)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
  if ((undefined1 *)mDumpInfoList_abi_cxx11_._0_4_ != mDumpInfoList_abi_cxx11_) {
    do {
      free((void *)puVar1[2]);
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != (undefined4 *)mDumpInfoList_abi_cxx11_);
    puVar1 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
    while (puVar1 != (undefined4 *)mDumpInfoList_abi_cxx11_) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
  }
  mDumpInfoList_abi_cxx11_._4_4_ = mDumpInfoList_abi_cxx11_;
  mDumpInfoList_abi_cxx11_._0_4_ = mDumpInfoList_abi_cxx11_;
  mDumpInfoList_abi_cxx11_._8_4_ = 0;
  return;
}
