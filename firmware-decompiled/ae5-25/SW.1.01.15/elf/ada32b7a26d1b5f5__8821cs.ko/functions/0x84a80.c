// 功能：功能未能确认；可见返回表达式 uVar1 | 0x818。
// 名称：rtw_dev_get_feature_set
// 地址：0x84a80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_dev_get_feature_set(int param_1)

{
  uint uVar1;

  if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x480) + 0x14) + 0x104) + 0x2ada) & 0x54) == 0
     ) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  return uVar1 | 0x818;
}
