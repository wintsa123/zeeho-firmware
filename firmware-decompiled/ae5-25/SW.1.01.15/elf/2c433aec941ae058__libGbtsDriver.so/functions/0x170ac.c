// 功能：实现 driver_onHciEvt：处理相关业务逻辑；调用 driver_get_module、onHciEvtBrcm、driver_onHciEvtBtVendor、onHciEvtQcom、onHciEvtRtl，操作全局量 LAB_00017236、LAB_00017256，根据条件分支处理。
// 名称：driver_onHciEvt
// 地址：0x170ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_onHciEvt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8410) {
    onHciEvtBrcm(param_1,param_2,extraout_r2,0x8410,param_4);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8411) {
    onHciEvtBrcm(param_1,param_2,extraout_r2_00,0x8411,param_4);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8416) {
    onHciEvtBrcm(param_1,param_2,extraout_r2_01,0x8416,param_4);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8417) {
    onHciEvtBrcm(param_1,param_2,extraout_r2_02,0x8417,param_4);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8412) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8414) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8415) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00017236:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00017256;
          iVar1 = 4;
          goto LAB_0001725e;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_0001725e;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00017256;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0001725c;
      if (iVar1 != 0x80f1) goto LAB_00017256;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_0001723e;
        goto LAB_00017256;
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
LAB_00017232:
              iVar1 = 3;
            }
            else {
LAB_0001723e:
              iVar1 = 2;
            }
            goto LAB_0001725e;
          }
          goto LAB_00017236;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00017210:
        if (2 < uVar2) {
LAB_00017256:
          iVar1 = -1;
          goto LAB_0001725e;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00017210;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00017232;
        if (iVar1 != 0x8601) goto LAB_00017256;
      }
    }
LAB_0001725c:
    iVar1 = 5;
  }
LAB_0001725e:
  if (iVar1 == 6) {
    driver_onHciEvtBtVendor(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00017356:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00017376;
          iVar1 = 4;
          goto LAB_0001737e;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_0001737e;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00017376;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0001737c;
      if (iVar1 != 0x80f1) goto LAB_00017376;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_0001735e;
        goto LAB_00017376;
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
LAB_00017352:
              iVar1 = 3;
            }
            else {
LAB_0001735e:
              iVar1 = 2;
            }
            goto LAB_0001737e;
          }
          goto LAB_00017356;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00017330:
        if (2 < uVar2) {
LAB_00017376:
          iVar1 = -1;
          goto LAB_0001737e;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00017330;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00017352;
        if (iVar1 != 0x8601) goto LAB_00017376;
      }
    }
LAB_0001737c:
    iVar1 = 5;
  }
LAB_0001737e:
  if (iVar1 == 7) {
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8301) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8302) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8303) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_000174b8;
          if (iVar1 < 0x8003) {
LAB_00017488:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_000174b8;
LAB_0001748c:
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
        if (iVar1 == 0x800c) goto LAB_00017488;
        if (iVar1 != 0x800d) goto LAB_000174b8;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_0001748c;
          goto LAB_000174b8;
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
          goto LAB_000174be;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_0001749c;
      }
LAB_000174b8:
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
      if (iVar1 == 0x8501) goto LAB_00017488;
      goto LAB_000174b8;
    }
LAB_0001749c:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_000174b8;
    iVar1 = 10;
  }
LAB_000174be:
  if (iVar1 == 3) {
    onHciEvtRtl(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_000175be;
          if (iVar1 < 0x8003) {
LAB_0001758e:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_000175be;
LAB_00017592:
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
        if (iVar1 == 0x800c) goto LAB_0001758e;
        if (iVar1 != 0x800d) goto LAB_000175be;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00017592;
          goto LAB_000175be;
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
          goto LAB_000175c4;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_000175a2;
      }
LAB_000175be:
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
      if (iVar1 == 0x8501) goto LAB_0001758e;
      goto LAB_000175be;
    }
LAB_000175a2:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_000175be;
    iVar1 = 10;
  }
LAB_000175c4:
  if (iVar1 == 10) {
    onHciEvtAic8800(param_1,param_2);
    return;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      iVar1 = 3;
      goto LAB_000176ca;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        iVar1 = 4;
        goto LAB_000176ca;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_00017694:
          iVar1 = 1;
          goto LAB_000176ca;
        }
        if (0x8006 < iVar1) {
LAB_00017698:
          iVar1 = 2;
          goto LAB_000176ca;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        iVar1 = 2;
        goto LAB_000176ca;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00017694;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_000176ca;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          iVar1 = 7;
          goto LAB_000176ca;
        }
        if (iVar1 == 0x8102) {
          iVar1 = 8;
          goto LAB_000176ca;
        }
        if (iVar1 == 0x800f) goto LAB_00017698;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      iVar1 = 5;
      goto LAB_000176ca;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        iVar1 = 6;
        goto LAB_000176ca;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_000176a8;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      iVar1 = 9;
      goto LAB_000176ca;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_000176a8:
        iVar1 = 5;
        goto LAB_000176ca;
      }
      if (iVar1 == 0x8501) goto LAB_00017694;
    }
    else if (iVar1 - 0x8701U < 2) {
      iVar1 = 10;
      goto LAB_000176ca;
    }
  }
  iVar1 = 0;
LAB_000176ca:
  if (iVar1 == 9) {
    onHciEvtnxp(param_1,param_2);
  }
  return;
}
