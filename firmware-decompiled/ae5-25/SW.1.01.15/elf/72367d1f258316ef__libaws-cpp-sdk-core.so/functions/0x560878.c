// 功能：功能未能确认；可见对 strlen、tolower 的调用。
// 名称：FUN_00560878
// 地址：0x560878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00560878(byte *param_1)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;

  FUN_00560448();
  sVar1 = strlen((char *)param_1);
  if (sVar1 != 0) {
    iVar2 = tolower((uint)*param_1);
    if (iVar2 == 0x7a) {
      return 1;
    }
    if ((sVar1 == 5) && ((*param_1 == 0x2b || (*param_1 == 0x2d)))) {
      return 1;
    }
    if (sVar1 == 2) {
      iVar2 = tolower((uint)*param_1);
      if ((iVar2 == 0x75) && (iVar2 = tolower((uint)param_1[1]), iVar2 == 0x74)) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      return uVar5;
    }
    if (sVar1 < 3) {
      return 0;
    }
    uVar3 = tolower((uint)*param_1);
    iVar2 = tolower((uint)param_1[1]);
    iVar4 = tolower((uint)param_1[2]);
    uVar3 = iVar4 << 0x10 | uVar3 | iVar2 << 8;
    if ((uVar3 == DAT_006929d8) || (uVar3 == DAT_006929dc)) {
      return 1;
    }
  }
  return 0;
}
