// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00342b16
// 地址：0x342b16
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00342b16(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8202) {
LAB_00342c0a:
    iVar1 = 2;
    goto LAB_00342c32;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_00342c12:
              iVar1 = 2;
              goto LAB_00342c32;
            }
LAB_00342c06:
            iVar1 = 3;
            goto LAB_00342c32;
          }
          goto LAB_00342c0a;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00342be4:
        if (2 < uVar2) goto LAB_00342c2a;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00342be4;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00342c06;
        if (iVar1 != 0x8601) goto LAB_00342c2a;
      }
    }
LAB_00342c30:
    iVar1 = 5;
    goto LAB_00342c32;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00342c32;
        }
        goto LAB_00342c2a;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00342c32;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00342c2a;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00342c32;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00342c30;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00342c32;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00342c32;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00342c32;
      }
      if (iVar1 == 0x8201) goto LAB_00342c12;
    }
LAB_00342c2a:
    iVar1 = -1;
  }
LAB_00342c32:
  if (iVar1 == 2) {
    iVar1 = 0xf;
  }
  else {
    iVar1 = 1;
  }
  if (param_1 == iVar1 && param_2 == 0) {
    FUN_00327a1c(param_4,param_3);
    return;
  }
  FUN_00342962(param_1,param_2,param_3,param_4,uVar3);
  return;
}
