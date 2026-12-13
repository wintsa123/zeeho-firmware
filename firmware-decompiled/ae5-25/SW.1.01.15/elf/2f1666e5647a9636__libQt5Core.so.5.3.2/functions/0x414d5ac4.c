// 功能：QVariantAnimationPrivate：读取 Interpolator。
// 名称：getInterpolator
// 地址：0x414d5ac4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimationPrivate::getInterpolator(int) */

int QVariantAnimationPrivate::getInterpolator(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined *local_1c [2];

  if (DAT_4178d164 < -1) {
    local_1c[0] = &DAT_4178d168;
    QMutex::lock();
    local_1c[0] = (undefined *)((uint)local_1c[0] | 1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x414d5b8c);
    (*pcVar1)();
  }
  piVar2 = (int *)FUN_414d5822();
  local_1c[0] = &DAT_4178d168;
  QMutex::lock();
  local_1c[0] = (undefined *)((uint)local_1c[0] | 1);
  iVar3 = *piVar2;
  if ((param_1 < *(int *)(iVar3 + 4)) &&
     (iVar3 = *(int *)(iVar3 + param_1 * 4 + *(int *)(iVar3 + 0xc)), iVar3 != 0)) {
    FUN_414d5940(local_1c);
    return iVar3;
  }
  FUN_414d5940(local_1c);
  if (param_1 < 0x1b) {
    switch(param_1) {
    case 2:
      iVar3 = 0x2e70;
      break;
    case 3:
      iVar3 = 0x2888;
      break;
    default:
      return 0;
    case 6:
      iVar3 = 0x2a64;
      break;
    case 0x13:
      iVar3 = 0x3240;
      break;
    case 0x14:
      iVar3 = 0x31dc;
      break;
    case 0x15:
      iVar3 = 0x3180;
      break;
    case 0x16:
      iVar3 = 0x2a34;
      break;
    case 0x17:
      iVar3 = 0x2ee4;
      break;
    case 0x18:
      iVar3 = 0x3194;
      break;
    case 0x19:
      iVar3 = 0x3140;
      break;
    case 0x1a:
      iVar3 = 0x327c;
    }
  }
  else {
    if (param_1 != 0x26) {
      return 0;
    }
    iVar3 = 0x32cc;
  }
  return *(int *)((int)&__DT_PLTGOT + iVar3);
}
