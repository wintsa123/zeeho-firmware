// 功能：实现 CsrAbcspStartTconfTimer：初始化、分配或创建对象并建立所需关联；调用 CsrAbcspCancelTconfTimer、driver_get_module，操作全局量 LAB_000323f0、LAB_00032418，根据条件分支处理。
// 名称：CsrAbcspStartTconfTimer
// 地址：0x322fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspStartTconfTimer(void)

{
  int iVar1;
  uint uVar2;

  CsrAbcspCancelTconfTimer();
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000323f0:
    iVar1 = 2;
    goto LAB_00032418;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_000323f8:
              iVar1 = 2;
              goto LAB_00032418;
            }
LAB_000323ec:
            iVar1 = 3;
            goto LAB_00032418;
          }
          goto LAB_000323f0;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x000323ca:
        if (2 < uVar2) goto LAB_00032410;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x000323ca;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000323ec;
        if (iVar1 != 0x8601) goto LAB_00032410;
      }
    }
LAB_00032416:
    iVar1 = 5;
    goto LAB_00032418;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00032418;
        }
        goto LAB_00032410;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00032418;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00032410;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00032418;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00032416;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00032418;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00032418;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00032418;
      }
      if (iVar1 == 0x8201) goto LAB_000323f8;
    }
LAB_00032410:
    iVar1 = -1;
  }
LAB_00032418:
  if (iVar1 == 2) {
    DAT_00145b9c = (**(code **)(g_profile_func + 0x74))(&DAT_000493e0,&LAB_00031ffc_1,0);
    return;
  }
  DAT_00145b9c = (**(code **)(g_profile_func + 0x74))(&DAT_0003d090,&LAB_00031ffc_1,0);
  return;
}
