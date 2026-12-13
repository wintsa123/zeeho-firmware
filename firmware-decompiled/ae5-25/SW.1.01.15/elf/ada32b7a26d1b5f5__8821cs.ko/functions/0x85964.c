// 功能：功能未能确认；可见对 strlen、rtw_set_country 的调用。
// 名称：rtw_android_set_country
// 地址：0x85964
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_set_country(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(PTR_s_COUNTRY_00180aec);
  iVar2 = rtw_set_country(*(undefined4 *)(param_1 + 0x480),param_2 + sVar1 + 1,1);
  uVar3 = 0;
  if (iVar2 != 1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
