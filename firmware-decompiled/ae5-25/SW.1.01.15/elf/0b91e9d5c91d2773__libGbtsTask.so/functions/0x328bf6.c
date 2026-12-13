// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00328bf6
// 地址：0x328bf6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328bf6(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8410) {
    FUN_00327e80();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8411) {
    FUN_00327e84();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8416) {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_0cb28c22,0xf1ba8c4f,0xf1ba8c49);
    }
    FUN_00327e80();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8417) {
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_d8c88c11,0xcd968c7d,0xd2568c77);
    }
    FUN_00327e84();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8412) {
    FUN_00327e80();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8301) {
    FUN_0032819c();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8303) {
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8302) {
    FUN_0032819c();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8414) {
    FUN_00327e80();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8415) {
    FUN_00327e84();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8202) {
LAB_00328dd8:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00328df8;
          iVar1 = 4;
          goto LAB_00328e00;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00328e00;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00328df8;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00328dfe;
      if (iVar1 != 0x80f1) goto LAB_00328df8;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00328de0;
        goto LAB_00328df8;
      }
      iVar1 = 7;
    }
  }
  else {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (iVar1 < 0x8205) {
LAB_00328dd4:
              iVar1 = 3;
            }
            else {
LAB_00328de0:
              iVar1 = 2;
            }
            goto LAB_00328e00;
          }
          goto LAB_00328dd8;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00328db2:
        if (2 < uVar2) {
LAB_00328df8:
          iVar1 = -1;
          goto LAB_00328e00;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00328db2;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00328dd4;
        if (iVar1 != 0x8601) goto LAB_00328df8;
      }
    }
LAB_00328dfe:
    iVar1 = 5;
  }
LAB_00328e00:
  if (iVar1 == 6) {
    FUN_00327c2c();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8202) {
LAB_00328ef4:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00328f14;
          iVar1 = 4;
          goto LAB_00328f1c;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00328f1c;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00328f14;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00328f1a;
      if (iVar1 != 0x80f1) goto LAB_00328f14;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00328efc;
        goto LAB_00328f14;
      }
      iVar1 = 7;
    }
  }
  else {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (iVar1 < 0x8205) {
LAB_00328ef0:
              iVar1 = 3;
            }
            else {
LAB_00328efc:
              iVar1 = 2;
            }
            goto LAB_00328f1c;
          }
          goto LAB_00328ef4;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00328ece:
        if (2 < uVar2) {
LAB_00328f14:
          iVar1 = -1;
          goto LAB_00328f1c;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00328ece;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00328ef0;
        if (iVar1 != 0x8601) goto LAB_00328f14;
      }
    }
LAB_00328f1a:
    iVar1 = 5;
  }
LAB_00328f1c:
  if (iVar1 == 7) {
    FUN_0032801c();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00329018;
          if (iVar1 < 0x8003) {
LAB_00328fe8:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00329018;
LAB_00328fec:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00328fe8;
        if (iVar1 != 0x800d) goto LAB_00329018;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00328fec;
          goto LAB_00329018;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_0032901e;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00328ffc;
      }
LAB_00329018:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_00328fe8;
      goto LAB_00329018;
    }
LAB_00328ffc:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00329018;
    iVar1 = 10;
  }
LAB_0032901e:
  if (iVar1 == 3) {
    FUN_003283e4();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_0032911a;
          if (iVar1 < 0x8003) {
LAB_003290ea:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_0032911a;
LAB_003290ee:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_003290ea;
        if (iVar1 != 0x800d) goto LAB_0032911a;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_003290ee;
          goto LAB_0032911a;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_00329120;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_003290fe;
      }
LAB_0032911a:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_003290ea;
      goto LAB_0032911a;
    }
LAB_003290fe:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_0032911a;
    iVar1 = 10;
  }
LAB_00329120:
  if (iVar1 == 9) {
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_d8c88c11,0xcc68913b,0xed0a913b);
    }
    FUN_00328274(1);
    FUN_00327fe0();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      iVar1 = 3;
      goto LAB_00329242;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        iVar1 = 4;
        goto LAB_00329242;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_0032920c:
          iVar1 = 1;
          goto LAB_00329242;
        }
        if (0x8006 < iVar1) {
LAB_00329210:
          iVar1 = 2;
          goto LAB_00329242;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        iVar1 = 2;
        goto LAB_00329242;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_0032920c;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_00329242;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          iVar1 = 7;
          goto LAB_00329242;
        }
        if (iVar1 == 0x8102) {
          iVar1 = 8;
          goto LAB_00329242;
        }
        if (iVar1 == 0x800f) goto LAB_00329210;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      iVar1 = 5;
      goto LAB_00329242;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        iVar1 = 6;
        goto LAB_00329242;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_00329220;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      iVar1 = 9;
      goto LAB_00329242;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_00329220:
        iVar1 = 5;
        goto LAB_00329242;
      }
      if (iVar1 == 0x8501) goto LAB_0032920c;
    }
    else if (iVar1 - 0x8701U < 2) {
      iVar1 = 10;
      goto LAB_00329242;
    }
  }
  iVar1 = 0;
LAB_00329242:
  if (iVar1 == 10) {
    FUN_00328274(3);
    FUN_00327a04();
    return;
  }
  iVar1 = FUN_00327b44();
  if (1 < iVar1) {
    FUN_00328010(*_DAT_0cb28c22,0xec00926d,0xcc689265);
  }
  *_DAT_bc628c11 = 1;
  return;
}
