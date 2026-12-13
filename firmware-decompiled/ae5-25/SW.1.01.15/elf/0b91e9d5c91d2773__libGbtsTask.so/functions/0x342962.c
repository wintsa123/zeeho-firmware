// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00342962
// 地址：0x342962
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00342962(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = _DAT_0ba02981;
  *_DAT_0ba02981 = param_4;
  puVar1[1] = param_3;
  iVar2 = FUN_00327ef0();
  if (iVar2 == 0x8202) {
LAB_00342a62:
    iVar2 = 2;
    goto LAB_00342a8a;
  }
  if (0x8202 < iVar2) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (0x8204 < iVar2) {
LAB_00342a6a:
              iVar2 = 2;
              goto LAB_00342a8a;
            }
LAB_00342a5e:
            iVar2 = 3;
            goto LAB_00342a8a;
          }
          goto LAB_00342a62;
        }
        uVar3 = iVar2 - 0x8301;
joined_r0x00342a3c:
        if (2 < uVar3) goto LAB_00342a82;
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar3 = iVar2 - 0x8414;
        goto joined_r0x00342a3c;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_00342a5e;
        if (iVar2 != 0x8601) goto LAB_00342a82;
      }
    }
LAB_00342a88:
    iVar2 = 5;
    goto LAB_00342a8a;
  }
  if (iVar2 < 0x800f) {
    if (iVar2 < 0x800c) {
      if (0x8008 < iVar2) {
        if (iVar2 < 0x800b) {
          iVar2 = 4;
          goto LAB_00342a8a;
        }
        goto LAB_00342a82;
      }
      if (iVar2 < 0x8007) {
        if (iVar2 == 0x8000) {
          iVar2 = 3;
          goto LAB_00342a8a;
        }
        if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00342a82;
      }
    }
    iVar2 = 1;
  }
  else {
    if (iVar2 == 0x8101) {
      iVar2 = 6;
      goto LAB_00342a8a;
    }
    if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00342a88;
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_00342a8a;
      }
    }
    else {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
        goto LAB_00342a8a;
      }
      if (iVar2 < 0x8103) {
        iVar2 = 7;
        goto LAB_00342a8a;
      }
      if (iVar2 == 0x8201) goto LAB_00342a6a;
    }
LAB_00342a82:
    iVar2 = -1;
  }
LAB_00342a8a:
  if (iVar2 == 2) {
    if (param_1 == 3) {
      *(undefined1 *)(_DAT_0a8c2990 + 0xc) = 7;
    }
    else if (param_1 == 4) {
      *(undefined1 *)(_DAT_0ba02981 + 3) = 5;
    }
    else if (param_1 == 2) {
      *(undefined1 *)(_DAT_0ba02981 + 3) = 6;
    }
    else {
      iVar2 = FUN_00327b44();
      if (1 < iVar2) {
        FUN_00328010(*_DAT_0ba02981,0x51c2ae8,param_1,param_2,param_3,0xd4dc2ad2);
      }
    }
  }
  else {
    *(char *)(_DAT_0a8c2990 + 0xc) = (char)param_1;
  }
  FUN_00327ac0(*_DAT_0a48298f,_DAT_0ba02981);
  return 1;
}
