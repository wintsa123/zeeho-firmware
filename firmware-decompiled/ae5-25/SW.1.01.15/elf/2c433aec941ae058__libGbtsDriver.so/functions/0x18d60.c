// 功能：实现 watch_eye：处理相关业务逻辑；调用 rand、driver_get_module、get_enc_pwdtype、Pwd_flag_inter、pwd_flag_513b_pwd5，使用字符串 "[GOC-E] watch_eye check ic fail.%s"，并访问全局量 LAB_00018f86，根据条件分支处理。
// 名称：watch_eye
// 地址：0x18d60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int watch_eye(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;

  if (param_1 != 0x4ffd) {
    iVar1 = rand();
    return iVar1;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8206) {
    iVar1 = get_enc_pwdtype();
    if (((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
         (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
        ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1))))
       || ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
           ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9))
           )))) {
      iVar1 = Pwd_flag_inter(0xfd4f);
      if (iVar1 == 0xfd5f) {
        return 0xfd4f;
      }
      iVar1 = rand();
      return iVar1;
    }
    iVar1 = pwd_flag_513b_pwd5(0xfabb);
    if (iVar1 == 0xdcde) {
      return 0xfd4f;
    }
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] watch_eye check ic fail.%s","\n");
    }
    iVar1 = rand();
    return iVar1;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8207) {
    iVar1 = get_enc_pwdtype();
    if ((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
        (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
       (((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)) ||
        ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
         ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9))))
        )))) {
      iVar1 = Pwd_flag_inter(0xfd4f);
      if (iVar1 == 0xfd5f) {
        return 0xfd4f;
      }
      iVar1 = rand();
      return iVar1;
    }
    local_c = 0;
    get_auth_wifi(0xea,&local_c);
    if (local_c == 0xeb) {
      return 0xfd4f;
    }
    iVar1 = rand();
    return iVar1;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00018f86;
          if (iVar1 < 0x8003) {
LAB_00018f56:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00018f86;
LAB_00018f5a:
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
        if (iVar1 == 0x800c) goto LAB_00018f56;
        if (iVar1 != 0x800d) goto LAB_00018f86;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00018f5a;
          goto LAB_00018f86;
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
          goto LAB_00018f8c;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00018f6a;
      }
LAB_00018f86:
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
      if (iVar1 == 0x8501) goto LAB_00018f56;
      goto LAB_00018f86;
    }
LAB_00018f6a:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00018f86;
    iVar1 = 10;
  }
LAB_00018f8c:
  if (iVar1 == 4) goto LAB_000190a8;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_0001907c:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_0001909c;
          iVar1 = 4;
          goto LAB_000190a4;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_000190a4;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_0001909c;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000190a2;
      if (iVar1 != 0x80f1) goto LAB_0001909c;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00019084;
        goto LAB_0001909c;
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
LAB_00019078:
              iVar1 = 3;
            }
            else {
LAB_00019084:
              iVar1 = 2;
            }
            goto LAB_000190a4;
          }
          goto LAB_0001907c;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00019056:
        if (2 < uVar2) {
LAB_0001909c:
          iVar1 = -1;
          goto LAB_000190a4;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00019056;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00019078;
        if (iVar1 != 0x8601) goto LAB_0001909c;
      }
    }
LAB_000190a2:
    iVar1 = 5;
  }
LAB_000190a4:
  if (iVar1 != 7) {
    return 0xfd4f;
  }
LAB_000190a8:
  iVar1 = Pwd_flag_inter(0xfd4f);
  if (iVar1 == 0xfd5f) {
    iVar1 = 0xfd4f;
  }
  else {
    iVar1 = rand();
  }
  return iVar1;
}
