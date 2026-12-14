// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x148fc 尾跳到 ISettingSourceAdaptee::impl_enablePcmHwInterface(bool)，本件目标 0x19510。伪代码可能省略透传参数。
// 名称：impl_enablePcmHwInterface
// 地址：0x15090
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_enablePcmHwInterface(bool) */

void ISettingSourceAdaptor::impl_enablePcmHwInterface(bool param_1)

{
  (*(code *)&LAB_00014900)(*(undefined4 *)(param_1 + 4));
  return;
}
