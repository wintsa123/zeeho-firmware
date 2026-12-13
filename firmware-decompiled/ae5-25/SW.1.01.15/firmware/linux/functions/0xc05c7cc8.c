// 功能：检查 ctrlrecip。
// 名称：check_ctrlrecip
// 地址：0xc05c7cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint check_ctrlrecip(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;

  iVar2 = *(int *)(param_1 + 8);
  uVar1 = *(uint *)(iVar2 + 0x18);
  bVar4 = 3 < uVar1;
  if (uVar1 != 4) {
    bVar4 = uVar1 != 6;
  }
  if (bVar4 && (uVar1 != 4 && uVar1 != 7)) {
    return 0xffffff8f;
  }
  if ((param_2 & 0x60) == 0x40) {
    return 0;
  }
  if (param_2 == 0xa1 && param_3 == 0) {
    iVar2 = usb_find_alt_setting(*(undefined4 *)(iVar2 + 0x1c4),param_4 >> 8,param_4 & 0xff);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 5) == '\a')) {
      return 0;
    }
  }
  else {
    uVar1 = param_4 & 0xff;
    if ((param_2 & 0x1f) != 1) {
      if ((param_2 & 0x1f) != 2) {
        return 0;
      }
      if ((param_4 & 0x7f) == 0) {
        return 0;
      }
      param_4 = findintfep(iVar2,uVar1);
      if ((int)param_4 < 0) {
        param_4 = findintfep(iVar2,uVar1 ^ 0x80);
        if ((int)param_4 < 0) {
          return param_4;
        }
        iVar3 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
        iStack_28 = iVar3 + 0x30c;
        uStack_24 = uVar1;
        uStack_20 = uVar1 ^ 0x80;
        _dev_info(iVar2 + 0x70,"%s: process %i (%s) requesting ep %02x but needs %02x\n",
                  "check_ctrlrecip",*(undefined4 *)(iVar3 + 0x1e8));
      }
      goto LAB_c05c7d30;
    }
  }
  param_4 = param_4 & 0xff;
LAB_c05c7d30:
  uVar1 = checkintf(param_1,param_4);
  return uVar1;
}
