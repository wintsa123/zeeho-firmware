// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00328d28
// 地址：0x328d28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00328d28(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;

  if (param_4 < param_1) {
    iVar2 = -1;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 == 6) {
    FUN_00327c2c();
    return;
  }
  iVar2 = FUN_00327eec();
  if (iVar2 == 0x8202) {
LAB_00328ef4:
    iVar2 = 2;
  }
  else if (iVar2 < 0x8203) {
    if (iVar2 < 0x800f) {
      if (iVar2 < 0x800c) {
        if (0x8008 < iVar2) {
          if (0x800a < iVar2) goto LAB_00328f14;
          iVar2 = 4;
          goto LAB_00328f1c;
        }
        if (iVar2 < 0x8007) {
          if (iVar2 == 0x8000) {
            iVar2 = 3;
            goto LAB_00328f1c;
          }
          if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00328f14;
        }
      }
      iVar2 = 1;
    }
    else if (iVar2 == 0x8101) {
      iVar2 = 6;
    }
    else if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00328f1a;
      if (iVar2 != 0x80f1) goto LAB_00328f14;
      iVar2 = 6;
    }
    else if (iVar2 == 0x8103) {
      iVar2 = 8;
    }
    else {
      if (0x8102 < iVar2) {
        if (iVar2 == 0x8201) goto LAB_00328efc;
        goto LAB_00328f14;
      }
      iVar2 = 7;
    }
  }
  else {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (iVar2 < 0x8205) {
LAB_00328ef0:
              iVar2 = 3;
            }
            else {
LAB_00328efc:
              iVar2 = 2;
            }
            goto LAB_00328f1c;
          }
          goto LAB_00328ef4;
        }
        uVar1 = iVar2 - 0x8301;
joined_r0x00328ece:
        if (2 < uVar1) {
LAB_00328f14:
          iVar2 = -1;
          goto LAB_00328f1c;
        }
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar1 = iVar2 - 0x8414;
        goto joined_r0x00328ece;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_00328ef0;
        if (iVar2 != 0x8601) goto LAB_00328f14;
      }
    }
LAB_00328f1a:
    iVar2 = 5;
  }
LAB_00328f1c:
  if (iVar2 == 7) {
    FUN_0032801c();
    return;
  }
  iVar2 = FUN_00327eec();
  if (iVar2 < 0x8208) {
    if (iVar2 < 0x8201) {
      if (iVar2 < 0x800b) {
        if (iVar2 < 0x8009) {
          if (iVar2 < 0x8000) goto LAB_00329018;
          if (iVar2 < 0x8003) {
LAB_00328fe8:
            iVar2 = 1;
          }
          else {
            if (iVar2 < 0x8007) goto LAB_00329018;
LAB_00328fec:
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 4;
        }
      }
      else if (iVar2 == 0x800e) {
        iVar2 = 2;
      }
      else if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_00328fe8;
        if (iVar2 != 0x800d) goto LAB_00329018;
        iVar2 = 2;
      }
      else if (iVar2 == 0x80f1) {
        iVar2 = 7;
      }
      else {
        if (iVar2 != 0x8102) {
          if (iVar2 == 0x800f) goto LAB_00328fec;
          goto LAB_00329018;
        }
        iVar2 = 8;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  else if (iVar2 < 0x8416) {
    if (iVar2 < 0x8414) {
      if (0x8300 < iVar2) {
        if (iVar2 < 0x8304) {
          iVar2 = 6;
          goto LAB_0032901e;
        }
        if (iVar2 - 0x8410U < 3) goto LAB_00328ffc;
      }
LAB_00329018:
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
  }
  else if (iVar2 == 0x8601) {
    iVar2 = 9;
  }
  else if (iVar2 < 0x8602) {
    if (iVar2 != 0x8416) {
      if (iVar2 == 0x8501) goto LAB_00328fe8;
      goto LAB_00329018;
    }
LAB_00328ffc:
    iVar2 = 5;
  }
  else {
    if (1 < iVar2 - 0x8701U) goto LAB_00329018;
    iVar2 = 10;
  }
LAB_0032901e:
  if (iVar2 == 3) {
    FUN_003283e4();
    return;
  }
  iVar2 = FUN_00327ef0();
  if (iVar2 < 0x8208) {
    if (iVar2 < 0x8201) {
      if (iVar2 < 0x800b) {
        if (iVar2 < 0x8009) {
          if (iVar2 < 0x8000) goto LAB_0032911a;
          if (iVar2 < 0x8003) {
LAB_003290ea:
            iVar2 = 1;
          }
          else {
            if (iVar2 < 0x8007) goto LAB_0032911a;
LAB_003290ee:
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 4;
        }
      }
      else if (iVar2 == 0x800e) {
        iVar2 = 2;
      }
      else if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_003290ea;
        if (iVar2 != 0x800d) goto LAB_0032911a;
        iVar2 = 2;
      }
      else if (iVar2 == 0x80f1) {
        iVar2 = 7;
      }
      else {
        if (iVar2 != 0x8102) {
          if (iVar2 == 0x800f) goto LAB_003290ee;
          goto LAB_0032911a;
        }
        iVar2 = 8;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  else if (iVar2 < 0x8416) {
    if (iVar2 < 0x8414) {
      if (0x8300 < iVar2) {
        if (iVar2 < 0x8304) {
          iVar2 = 6;
          goto LAB_00329120;
        }
        if (iVar2 - 0x8410U < 3) goto LAB_003290fe;
      }
LAB_0032911a:
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
  }
  else if (iVar2 == 0x8601) {
    iVar2 = 9;
  }
  else if (iVar2 < 0x8602) {
    if (iVar2 != 0x8416) {
      if (iVar2 == 0x8501) goto LAB_003290ea;
      goto LAB_0032911a;
    }
LAB_003290fe:
    iVar2 = 5;
  }
  else {
    if (1 < iVar2 - 0x8701U) goto LAB_0032911a;
    iVar2 = 10;
  }
LAB_00329120:
  if (iVar2 == 9) {
    iVar2 = FUN_00327b48();
    if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(**(undefined4 **)(unaff_r4 + -0x2daa0000),0xcc68913b,0xed0a913b);
    }
    FUN_00328274(1);
    FUN_00327fe0();
    return;
  }
  iVar2 = FUN_00327eec();
  if (iVar2 < 0x8208) {
    if (0x8200 < iVar2) {
      iVar2 = 3;
      goto LAB_00329242;
    }
    if (iVar2 < 0x800b) {
      if (0x8008 < iVar2) {
        iVar2 = 4;
        goto LAB_00329242;
      }
      if (0x7fff < iVar2) {
        if (iVar2 < 0x8003) {
LAB_0032920c:
          iVar2 = 1;
          goto LAB_00329242;
        }
        if (0x8006 < iVar2) {
LAB_00329210:
          iVar2 = 2;
          goto LAB_00329242;
        }
      }
    }
    else {
      if (iVar2 == 0x800e) {
        iVar2 = 2;
        goto LAB_00329242;
      }
      if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_0032920c;
        if (iVar2 == 0x800d) {
          iVar2 = 2;
          goto LAB_00329242;
        }
      }
      else {
        if (iVar2 == 0x80f1) {
          iVar2 = 7;
          goto LAB_00329242;
        }
        if (iVar2 == 0x8102) {
          iVar2 = 8;
          goto LAB_00329242;
        }
        if (iVar2 == 0x800f) goto LAB_00329210;
      }
    }
  }
  else if (iVar2 < 0x8416) {
    if (0x8413 < iVar2) {
      iVar2 = 5;
      goto LAB_00329242;
    }
    if (0x8300 < iVar2) {
      if (iVar2 < 0x8304) {
        iVar2 = 6;
        goto LAB_00329242;
      }
      if (iVar2 - 0x8410U < 3) goto LAB_00329220;
    }
  }
  else {
    if (iVar2 == 0x8601) {
      iVar2 = 9;
      goto LAB_00329242;
    }
    if (iVar2 < 0x8602) {
      if (iVar2 == 0x8416) {
LAB_00329220:
        iVar2 = 5;
        goto LAB_00329242;
      }
      if (iVar2 == 0x8501) goto LAB_0032920c;
    }
    else if (iVar2 - 0x8701U < 2) {
      iVar2 = 10;
      goto LAB_00329242;
    }
  }
  iVar2 = 0;
LAB_00329242:
  if (iVar2 == 10) {
    FUN_00328274(3);
    FUN_00327a04();
    return;
  }
  iVar2 = FUN_00327b44();
  if (1 < iVar2) {
    FUN_00328010(**(undefined4 **)(unaff_r4 + 0x6400011),0xec00926d,0xcc689265);
  }
  **(undefined4 **)(unaff_r4 + -0x4a100000) = 1;
  return;
}
