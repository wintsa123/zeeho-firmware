// 功能：实现 driver_set_pcm_routing：设置、写入或发送数据；调用 driver_get_log_level、fprintf、driver_get_module、set_pcm_routing_brcm，使用字符串 "[GOC-D] driver_set_pcm_routing1 %d%s"，并访问全局量 LAB_00022eea，根据条件分支处理。
// 名称：driver_set_pcm_routing
// 地址：0x22dd4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_pcm_routing(int param_1)

{
  FILE *param0;
  int iVar1;
  uint param2;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] driver_set_pcm_routing1 %d%s",param_1,"\n");
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00022eea;
          if (iVar1 < 0x8003) {
LAB_00022eba:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00022eea;
LAB_00022ebe:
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
        if (iVar1 == 0x800c) goto LAB_00022eba;
        if (iVar1 != 0x800d) goto LAB_00022eea;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00022ebe;
          goto LAB_00022eea;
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
          goto LAB_00022ef0;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00022ece;
      }
LAB_00022eea:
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
      if (iVar1 == 0x8501) goto LAB_00022eba;
      goto LAB_00022eea;
    }
LAB_00022ece:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00022eea;
    iVar1 = 10;
  }
LAB_00022ef0:
  if (iVar1 == 5) {
    set_pcm_routing_brcm(param_1);
    return;
  }
  iVar1 = driver_get_log_level();
  param0 = stderr;
  if (iVar1 < 1) {
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      param2 = 3;
      goto LAB_00023004;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        param2 = 4;
        goto LAB_00023004;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_00022fce:
          param2 = 1;
          goto LAB_00023004;
        }
        if (0x8006 < iVar1) {
LAB_00022fd2:
          param2 = 2;
          goto LAB_00023004;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        param2 = 2;
        goto LAB_00023004;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00022fce;
        if (iVar1 == 0x800d) {
          param2 = 2;
          goto LAB_00023004;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          param2 = 7;
          goto LAB_00023004;
        }
        if (iVar1 == 0x8102) {
          param2 = 8;
          goto LAB_00023004;
        }
        if (iVar1 == 0x800f) goto LAB_00022fd2;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      param2 = 5;
      goto LAB_00023004;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        param2 = 6;
        goto LAB_00023004;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_00022fe2;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      param2 = 9;
      goto LAB_00023004;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_00022fe2:
        param2 = 5;
        goto LAB_00023004;
      }
      if (iVar1 == 0x8501) goto LAB_00022fce;
    }
    else if (iVar1 - 0x8701U < 2) {
      param2 = 10;
      goto LAB_00023004;
    }
  }
  param2 = 0;
LAB_00023004:
  fprintf(param0,"[GOC-E] other vendor:0x%x%s",param2,"\n");
  return;
}
