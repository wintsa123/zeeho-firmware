// 功能：实现 download_patch：处理相关业务逻辑；调用 driver_get_module、download_patch_brcm、driver_get_log_level、fprintf、download_patch_qcom，使用字符串 "[GOC-D] download for Goc BA%s"，并访问全局量 LAB_000178ba，根据条件分支处理。
// 名称：download_patch
// 地址：0x176d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void download_patch(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8410) {
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8411) {
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8416) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] download for Goc BA%s","\n");
    }
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8417) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] download for Goc BG%s","\n");
    }
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8412) {
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8301) {
    download_patch_qcom();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8303) {
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8302) {
    download_patch_qcom();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8414) {
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8415) {
    download_patch_brcm();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000178ba:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_000178da;
          iVar1 = 4;
          goto LAB_000178e2;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_000178e2;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000178da;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000178e0;
      if (iVar1 != 0x80f1) goto LAB_000178da;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_000178c2;
        goto LAB_000178da;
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
LAB_000178b6:
              iVar1 = 3;
            }
            else {
LAB_000178c2:
              iVar1 = 2;
            }
            goto LAB_000178e2;
          }
          goto LAB_000178ba;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00017894:
        if (2 < uVar2) {
LAB_000178da:
          iVar1 = -1;
          goto LAB_000178e2;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00017894;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000178b6;
        if (iVar1 != 0x8601) goto LAB_000178da;
      }
    }
LAB_000178e0:
    iVar1 = 5;
  }
LAB_000178e2:
  if (iVar1 == 6) {
    driver_bt_vendor_download_patch();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000179d6:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_000179f6;
          iVar1 = 4;
          goto LAB_000179fe;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_000179fe;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000179f6;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000179fc;
      if (iVar1 != 0x80f1) goto LAB_000179f6;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_000179de;
        goto LAB_000179f6;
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
LAB_000179d2:
              iVar1 = 3;
            }
            else {
LAB_000179de:
              iVar1 = 2;
            }
            goto LAB_000179fe;
          }
          goto LAB_000179d6;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x000179b0:
        if (2 < uVar2) {
LAB_000179f6:
          iVar1 = -1;
          goto LAB_000179fe;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x000179b0;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000179d2;
        if (iVar1 != 0x8601) goto LAB_000179f6;
      }
    }
LAB_000179fc:
    iVar1 = 5;
  }
LAB_000179fe:
  if (iVar1 == 7) {
    driver_bt_vendor_mct_download_patch();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00017afa;
          if (iVar1 < 0x8003) {
LAB_00017aca:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00017afa;
LAB_00017ace:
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
        if (iVar1 == 0x800c) goto LAB_00017aca;
        if (iVar1 != 0x800d) goto LAB_00017afa;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00017ace;
          goto LAB_00017afa;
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
          goto LAB_00017b00;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00017ade;
      }
LAB_00017afa:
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
      if (iVar1 == 0x8501) goto LAB_00017aca;
      goto LAB_00017afa;
    }
LAB_00017ade:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00017afa;
    iVar1 = 10;
  }
LAB_00017b00:
  if (iVar1 == 3) {
    download_patch_rtl();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00017bfc;
          if (iVar1 < 0x8003) {
LAB_00017bcc:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00017bfc;
LAB_00017bd0:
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
        if (iVar1 == 0x800c) goto LAB_00017bcc;
        if (iVar1 != 0x800d) goto LAB_00017bfc;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00017bd0;
          goto LAB_00017bfc;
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
          goto LAB_00017c02;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00017be0;
      }
LAB_00017bfc:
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
      if (iVar1 == 0x8501) goto LAB_00017bcc;
      goto LAB_00017bfc;
    }
LAB_00017be0:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00017bfc;
    iVar1 = 10;
  }
LAB_00017c02:
  if (iVar1 == 9) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] download for Goc n78690%s","\n");
    }
    set_check_type(1);
    download_patch_nxp();
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      iVar1 = 3;
      goto LAB_00017d24;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        iVar1 = 4;
        goto LAB_00017d24;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_00017cee:
          iVar1 = 1;
          goto LAB_00017d24;
        }
        if (0x8006 < iVar1) {
LAB_00017cf2:
          iVar1 = 2;
          goto LAB_00017d24;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        iVar1 = 2;
        goto LAB_00017d24;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00017cee;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_00017d24;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          iVar1 = 7;
          goto LAB_00017d24;
        }
        if (iVar1 == 0x8102) {
          iVar1 = 8;
          goto LAB_00017d24;
        }
        if (iVar1 == 0x800f) goto LAB_00017cf2;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      iVar1 = 5;
      goto LAB_00017d24;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        iVar1 = 6;
        goto LAB_00017d24;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_00017d02;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      iVar1 = 9;
      goto LAB_00017d24;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_00017d02:
        iVar1 = 5;
        goto LAB_00017d24;
      }
      if (iVar1 == 0x8501) goto LAB_00017cee;
    }
    else if (iVar1 - 0x8701U < 2) {
      iVar1 = 10;
      goto LAB_00017d24;
    }
  }
  iVar1 = 0;
LAB_00017d24:
  if (iVar1 == 10) {
    set_check_type(3);
    download_patch_aic();
    return;
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] no patch%s","\n");
  }
  patch_done = 1;
  return;
}
