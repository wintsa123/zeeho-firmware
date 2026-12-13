// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00342c5e
// 地址：0x342c5e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00342c5e(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  iVar3 = FUN_00327ef0();
  if (iVar3 == 0x8202) {
LAB_00342d56:
    iVar3 = 2;
    goto LAB_00342d7e;
  }
  if (0x8202 < iVar3) {
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 < 0x8208) {
          if ((iVar3 < 0x8206) && (iVar3 != 0x8204)) {
            if (0x8204 < iVar3) {
LAB_00342d5e:
              iVar3 = 2;
              goto LAB_00342d7e;
            }
LAB_00342d52:
            iVar3 = 3;
            goto LAB_00342d7e;
          }
          goto LAB_00342d56;
        }
        uVar9 = iVar3 - 0x8301;
joined_r0x00342d30:
        if (2 < uVar9) goto LAB_00342d76;
      }
    }
    else if (iVar3 != 0x8501) {
      if (iVar3 < 0x8502) {
        uVar9 = iVar3 - 0x8414;
        goto joined_r0x00342d30;
      }
      if (iVar3 != 0x8701) {
        if (iVar3 == 0x8702) goto LAB_00342d52;
        if (iVar3 != 0x8601) goto LAB_00342d76;
      }
    }
LAB_00342d7c:
    iVar3 = 5;
    goto LAB_00342d7e;
  }
  if (iVar3 < 0x800f) {
    if (iVar3 < 0x800c) {
      if (0x8008 < iVar3) {
        if (iVar3 < 0x800b) {
          iVar3 = 4;
          goto LAB_00342d7e;
        }
        goto LAB_00342d76;
      }
      if (iVar3 < 0x8007) {
        if (iVar3 == 0x8000) {
          iVar3 = 3;
          goto LAB_00342d7e;
        }
        if ((iVar3 < 0x8000) || (0x8002 < iVar3)) goto LAB_00342d76;
      }
    }
    iVar3 = 1;
  }
  else {
    if (iVar3 == 0x8101) {
      iVar3 = 6;
      goto LAB_00342d7e;
    }
    if (iVar3 < 0x8102) {
      if (iVar3 == 0x800f) goto LAB_00342d7c;
      if (iVar3 == 0x80f1) {
        iVar3 = 6;
        goto LAB_00342d7e;
      }
    }
    else {
      if (iVar3 == 0x8103) {
        iVar3 = 8;
        goto LAB_00342d7e;
      }
      if (iVar3 < 0x8103) {
        iVar3 = 7;
        goto LAB_00342d7e;
      }
      if (iVar3 == 0x8201) goto LAB_00342d5e;
    }
LAB_00342d76:
    iVar3 = -1;
  }
LAB_00342d7e:
  if (iVar3 == 2) {
    uVar9 = 0xf;
  }
  else {
    uVar9 = 1;
  }
  if (param_2 < 4) {
    FUN_00327c70(0xf);
    iVar3 = FUN_00327b44();
    if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_37642c7d,0x30de2dbc,0xd2402dae);
    }
  }
  else {
    uVar4 = (uint)*param_1;
    bVar1 = param_1[1];
    if ((uVar4 + bVar1 + (uint)param_1[2] + (uint)param_1[3] & 0xff) == 0xff) {
      cVar2 = -((char)*param_1 >> 7);
      iVar3 = uVar4 << 0x19;
      uVar10 = (uVar4 & 0x3f) >> 3;
      uVar6 = bVar1 & 0xf;
      uVar8 = (uint)param_1[2] << 4 | (uint)(bVar1 >> 4);
      if (*(uint *)(_DAT_36ae2c7d + 0xdc) == uVar10) {
        FUN_00327ba8();
      }
      if (*(char *)(_DAT_36ae2c7d + 0x1150) != '\0') {
        cVar5 = cVar2;
        if (uVar6 != uVar9) {
          cVar5 = '\x01';
        }
        if (cVar5 != '\0') {
          FUN_00327c74(9);
          iVar3 = FUN_00327b48();
          if (iVar3 < 2) {
            return;
          }
          FUN_00328010(*_DAT_0cb42c8c,0xd1e62e68,0x306e2e60);
          return;
        }
      }
      if (uVar8 < 0x80f) {
        if (iVar3 < 0) {
          iVar7 = 2;
        }
        else {
          iVar7 = 0;
        }
        if (iVar7 + uVar8 + 4 == param_2) {
          if ((iVar3 < 0) &&
             (uVar9 = FUN_003277dc(param_1,param_2 - 2),
             uVar9 != CONCAT11(param_1[param_2 - 2],param_1[param_2 - 1]))) {
            FUN_00327c74(0x11);
            iVar3 = FUN_00327b48();
            if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_37642c7d,0xe9612f68,0xd1b42f5a);
            }
          }
          else {
            FUN_00327874(0);
            if ((cVar2 == '\0') || ((uVar4 & 7) == (uint)*(byte *)(_DAT_36ae2c7d + 0x1155))) {
              if (((bVar1 & 0xf) != 0) &&
                 (iVar3 = FUN_00342b16(uVar6,cVar2,uVar8,param_1 + 4), iVar3 == 0)) {
                return;
              }
              iVar3 = _DAT_36ae2c7d;
              if (cVar2 != '\0') {
                *(byte *)(_DAT_36ae2c7d + 0x1155) = *(char *)(_DAT_36ae2c7d + 0x1155) + 1U & 7;
                *(undefined1 *)(iVar3 + 0x1156) = 1;
                thunk_FUN_003288d8();
              }
            }
            else {
              FUN_00327c70(0xd);
              *(undefined1 *)(_DAT_0ce82c8b + 0x1156) = 1;
              thunk_FUN_003288d8();
            }
            if (*(byte *)(_DAT_0ce82c8b + 0x1157) != uVar10) {
              *(char *)(_DAT_0ce82c8b + 0x1157) = (char)uVar10;
              FUN_00328328();
            }
          }
        }
        else {
          if (iVar3 < 0) {
            iVar7 = 2;
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 + uVar8 + 4 < param_2) {
            FUN_00327c70(0xf);
            iVar3 = FUN_00327b44();
            if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_37642c7d,0x2fc22eec,0xd1102ede);
            }
          }
          else {
            FUN_00327c70(0xc);
            iVar7 = FUN_00327b44();
            if (1 < iVar7) {
              if (iVar3 < 0) {
                iVar3 = 2;
              }
              else {
                iVar3 = 0;
              }
              FUN_00328010(*_DAT_0cb42c8c,0x2f782f24,iVar3 + uVar8 + 4,param_2,0x2fc22f1a);
            }
          }
        }
      }
      else {
        FUN_00327c74(0xc);
        iVar3 = FUN_00327b48();
        if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_0cb42c8c,0x2ff42ea0,uVar8,0x30422e9a);
        }
      }
    }
    else {
      FUN_00327c70(0xe);
      iVar3 = FUN_00327b44();
      if (1 < iVar3) {
        FUN_00328010(*_DAT_37642c7d,0x6a82e08,*param_1,param_1[1],param_1[2],param_1[3],0x30de2dfe);
      }
    }
  }
  return;
}
