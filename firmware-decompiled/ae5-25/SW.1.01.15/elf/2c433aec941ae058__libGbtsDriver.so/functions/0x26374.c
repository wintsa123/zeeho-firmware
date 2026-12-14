// 功能：实现 uartDeviceConfigure：处理相关业务逻辑；调用 driver_get_log_level、fprintf、driver_get_module、tcgetattr、cfsetispeed，使用字符串 "[GOC-E] uartDeviceConfigure speed:0x%x,instPa…"，并访问全局量 DAT_00138605，根据条件分支处理。
// 名称：uartDeviceConfigure
// 地址：0x26374
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 uartDeviceConfigure(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  termios local_4c;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,
            "[GOC-E] uartDeviceConfigure speed:0x%x,instParity:0x%x,instFlowControl:0x%x,instStopBits:0x%x\n%s"
            ,param_2,(uint)DAT_00138605,(uint)DAT_001336b8,(uint)DAT_00138606,"");
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000264aa:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_000264ca;
          iVar1 = 4;
          goto LAB_000264d2;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_000264d2;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000264ca;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000264d0;
      if (iVar1 != 0x80f1) goto LAB_000264ca;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_000264b2;
        goto LAB_000264ca;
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
LAB_000264a6:
              iVar1 = 3;
            }
            else {
LAB_000264b2:
              iVar1 = 2;
            }
            goto LAB_000264d2;
          }
          goto LAB_000264aa;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00026484:
        if (2 < uVar2) {
LAB_000264ca:
          iVar1 = -1;
          goto LAB_000264d2;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00026484;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000264a6;
        if (iVar1 != 0x8601) goto LAB_000264ca;
      }
    }
LAB_000264d0:
    iVar1 = 5;
  }
LAB_000264d2:
  if (iVar1 == 1) goto LAB_00026726;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000265c2:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_000265e2;
          iVar1 = 4;
          goto LAB_000265ea;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_000265ea;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000265e2;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000265e8;
      if (iVar1 != 0x80f1) goto LAB_000265e2;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_000265ca;
        goto LAB_000265e2;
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
LAB_000265be:
              iVar1 = 3;
            }
            else {
LAB_000265ca:
              iVar1 = 2;
            }
            goto LAB_000265ea;
          }
          goto LAB_000265c2;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x0002659c:
        if (2 < uVar2) {
LAB_000265e2:
          iVar1 = -1;
          goto LAB_000265ea;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x0002659c;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000265be;
        if (iVar1 != 0x8601) goto LAB_000265e2;
      }
    }
LAB_000265e8:
    iVar1 = 5;
  }
LAB_000265ea:
  if (iVar1 == 2) goto LAB_00026726;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000266da:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_000266fa;
          iVar1 = 4;
          goto LAB_00026702;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00026702;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000266fa;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00026700;
      if (iVar1 != 0x80f1) goto LAB_000266fa;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_000266e2;
        goto LAB_000266fa;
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
LAB_000266d6:
              iVar1 = 3;
            }
            else {
LAB_000266e2:
              iVar1 = 2;
            }
            goto LAB_00026702;
          }
          goto LAB_000266da;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x000266b4:
        if (2 < uVar2) {
LAB_000266fa:
          iVar1 = -1;
          goto LAB_00026702;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x000266b4;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000266d6;
        if (iVar1 != 0x8601) goto LAB_000266fa;
      }
    }
LAB_00026700:
    iVar1 = 5;
  }
LAB_00026702:
  if (iVar1 != 5) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 2) {
      return 1;
    }
    fprintf(stdout,"[GOC-D] ignore uartDeviceConfigure%s","\n");
    return 1;
  }
LAB_00026726:
  iVar1 = tcgetattr(param_1,&local_4c);
  if (iVar1 == 0) {
    iVar1 = cfsetispeed(&local_4c,param_2);
    if ((iVar1 == 0) && (iVar1 = cfsetospeed(&local_4c,param_2), iVar1 == 0)) {
      if (DAT_00138605 == 0) {
        local_4c.c_cflag = local_4c.c_cflag & 0xfffffeff | 0x880;
      }
      else if (DAT_00138605 == 1) {
        local_4c.c_cflag = local_4c.c_cflag | 0xb80;
      }
      else {
        if (DAT_00138605 != 2) {
          local_4c.c_cflag = local_4c.c_cflag | 0x880;
          iVar1 = driver_get_log_level();
          if (iVar1 < 1) {
            return 0;
          }
          fprintf(stderr,"[GOC-E] unkown instParity:%d%s",(uint)DAT_00138605,"\n");
          return 0;
        }
        local_4c.c_cflag = local_4c.c_cflag & 0xfffffdff | 0x980;
      }
      if (DAT_00138606 == 2) {
        local_4c.c_cflag = local_4c.c_cflag | 0x40;
      }
      else {
        if (DAT_00138606 != 1) {
          return 0;
        }
        local_4c.c_cflag = local_4c.c_cflag & 0xffffffbf;
      }
      if (DAT_00138604 == '\b') {
        local_4c.c_cflag = local_4c.c_cflag | 0x30;
      }
      else {
        if (DAT_00138604 != '\a') {
          return 0;
        }
        local_4c.c_cflag = local_4c.c_cflag & 0xffffffcf | 0x20;
      }
      if (DAT_001336b8 == 0) {
        local_4c.c_cflag = local_4c.c_cflag & 0x7fffffff | 0x800;
      }
      else {
        local_4c.c_cflag = local_4c.c_cflag | 0x80000000;
      }
      local_4c.c_lflag = local_4c.c_lflag & 0xffff7ff4;
      local_4c.c_oflag = local_4c.c_oflag & 0xfffffffe;
      local_4c.c_iflag = local_4c.c_iflag & 0xfffffacd;
      local_4c.c_cc[6] = '\x01';
      local_4c.c_cc[5] = '\0';
      iVar1 = tcsetattr(param_1,0,&local_4c);
      if (iVar1 == 0) {
        tcflush(param_1,2);
        uVar3 = 1;
      }
      else {
        iVar1 = driver_get_log_level();
        if (iVar1 < 1) {
          uVar3 = 0;
        }
        else {
          fprintf(stderr,"[GOC-E] uartDeviceConfigure: tcsetattr failed%s","\n");
          uVar3 = 0;
        }
      }
    }
    else {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar3 = 0;
      }
      else {
        fprintf(stderr,"[GOC-E] uartDeviceConfigure: set baud rate failed%s","\n");
        uVar3 = 0;
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar3 = 0;
    }
    else {
      fprintf(stderr,"[GOC-E] uartDeviceConfigure: tcgetattr failed%s","\n");
      uVar3 = 0;
    }
  }
  return uVar3;
}
