// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：thunk_FUN_003288d8
// 地址：0x3283bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void thunk_FUN_003288d8(void)

{
  int iVar1;
  char in_ZR;

  if (in_ZR != '\0') {
    FUN_00328294();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_003289d6;
          if (iVar1 < 0x8003) {
LAB_003289a6:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_003289d6;
LAB_003289aa:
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
        if (iVar1 == 0x800c) goto LAB_003289a6;
        if (iVar1 != 0x800d) goto LAB_003289d6;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_003289aa;
          goto LAB_003289d6;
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
          goto LAB_003289dc;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_003289ba;
      }
LAB_003289d6:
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
      if (iVar1 == 0x8501) goto LAB_003289a6;
      goto LAB_003289d6;
    }
LAB_003289ba:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_003289d6;
    iVar1 = 10;
  }
LAB_003289dc:
  if (iVar1 == 3) {
    FUN_00327b84();
    return;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00328adc;
          if (iVar1 < 0x8003) {
LAB_00328aac:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00328adc;
LAB_00328ab0:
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
        if (iVar1 == 0x800c) goto LAB_00328aac;
        if (iVar1 != 0x800d) goto LAB_00328adc;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00328ab0;
          goto LAB_00328adc;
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
          goto LAB_00328ae2;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00328ac0;
      }
LAB_00328adc:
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
      if (iVar1 == 0x8501) goto LAB_00328aac;
      goto LAB_00328adc;
    }
LAB_00328ac0:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00328adc;
    iVar1 = 10;
  }
LAB_00328ae2:
  if (iVar1 == 10) {
    FUN_003279dc();
    return;
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      iVar1 = 3;
      goto LAB_00328be8;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        iVar1 = 4;
        goto LAB_00328be8;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_00328bb2:
          iVar1 = 1;
          goto LAB_00328be8;
        }
        if (0x8006 < iVar1) {
LAB_00328bb6:
          iVar1 = 2;
          goto LAB_00328be8;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        iVar1 = 2;
        goto LAB_00328be8;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00328bb2;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_00328be8;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          iVar1 = 7;
          goto LAB_00328be8;
        }
        if (iVar1 == 0x8102) {
          iVar1 = 8;
          goto LAB_00328be8;
        }
        if (iVar1 == 0x800f) goto LAB_00328bb6;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      iVar1 = 5;
      goto LAB_00328be8;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        iVar1 = 6;
        goto LAB_00328be8;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_00328bc6;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      iVar1 = 9;
      goto LAB_00328be8;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_00328bc6:
        iVar1 = 5;
        goto LAB_00328be8;
      }
      if (iVar1 == 0x8501) goto LAB_00328bb2;
    }
    else if (iVar1 - 0x8701U < 2) {
      iVar1 = 10;
      goto LAB_00328be8;
    }
  }
  iVar1 = 0;
LAB_00328be8:
  if (iVar1 == 9) {
    FUN_00327854();
  }
  return;
}
