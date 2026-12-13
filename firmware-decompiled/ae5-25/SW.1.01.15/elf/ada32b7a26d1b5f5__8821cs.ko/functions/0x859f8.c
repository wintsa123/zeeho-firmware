// 功能：功能未能确认；可见对 strlen、sscanf 的调用。
// 名称：rtw_android_setband
// 地址：0x859f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_setband(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_14 [2];

  uVar3 = *(undefined4 *)(param_1 + 0x480);
  sVar1 = strlen(DAT_00180ae4);
  local_14[0] = 0;
  iVar2 = sscanf((char *)(sVar1 + 1 + param_2),"%u",local_14);
  if (iVar2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = rtw_set_band(uVar3,local_14[0] & 0xff);
    uVar3 = 0;
    if (iVar2 != 1) {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
