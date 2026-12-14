// 功能：实现 default_setting_bt_mode：处理相关业务逻辑；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、strcmp，使用字符串 "bt_mode"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_bt_mode
// 地址：0x2bf858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_bt_mode(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s1;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"bt_mode");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s item is null","bt_mode");
      uVar4 = 0;
    }
  }
  else {
    __s1 = *(char **)(iVar2 + 0x10);
    iVar3 = strcmp(__s1,"MT6735");
    if (iVar3 == 0) {
      uVar4 = 0x800a;
    }
    else {
      iVar3 = strcmp(__s1,"BT_VENDOR_MCT");
      if (iVar3 == 0) {
        uVar4 = 0x8102;
      }
      else {
        iVar3 = strcmp(__s1,"AW_XR829");
        if (iVar3 == 0) {
          uVar4 = 0x80f1;
        }
        else {
          iVar3 = strcmp(__s1,"RTL8723DS");
          if (iVar3 == 0) {
            uVar4 = 0x8201;
          }
          else {
            iVar3 = strcmp(__s1,"RTL8821CS");
            if (iVar3 == 0) {
              uVar4 = 0x8205;
            }
            else {
              iVar3 = strcmp(__s1,"MD909");
              if (iVar3 == 0) {
                uVar4 = 0x8206;
              }
              else {
                iVar3 = strcmp(__s1,"R18671");
                if (iVar3 == 0) {
                  uVar4 = 0x8207;
                }
                else {
                  iVar3 = strcmp(__s1,"QCA1023");
                  if (iVar3 == 0) {
                    uVar4 = 0x8301;
                  }
                  else {
                    iVar3 = strcmp(__s1,"QCA6574");
                    if (iVar3 == 0) {
                      uVar4 = 0x8302;
                    }
                    else {
                      iVar3 = strcmp(__s1," BCM20704");
                      if (iVar3 == 0) {
                        uVar4 = 0x8410;
                      }
                      else {
                        iVar3 = strcmp(__s1,"BCM20713");
                        if (iVar3 == 0) {
                          uVar4 = 0x8411;
                        }
                        else {
                          iVar3 = strcmp(__s1,"BCM43438");
                          if (iVar3 == 0) {
                            uVar4 = 0x8412;
                          }
                          else {
                            iVar3 = strcmp(__s1,"BCM89373");
                            if (iVar3 == 0) {
                              uVar4 = 0x8415;
                            }
                            else {
                              iVar3 = strcmp(__s1,"BCM43455");
                              if (iVar3 == 0) {
                                uVar4 = 0x8416;
                              }
                              else {
                                iVar3 = strcmp(__s1,"MD806");
                                if (iVar3 == 0) {
                                  uVar4 = 0x8007;
                                }
                                else {
                                  iVar3 = strcmp(__s1,"RDA5876");
                                  if (iVar3 == 0) {
                                    uVar4 = 0x800e;
                                  }
                                  else {
                                    iVar3 = strcmp(__s1,"AG440URT");
                                    if (iVar3 == 0) {
                                      uVar4 = 0x8701;
                                    }
                                    else {
                                      iVar3 = strcmp(__s1,"AG440USB");
                                      if (iVar3 == 0) {
                                        uVar4 = 0x8702;
                                      }
                                      else {
                                        iVar3 = strcmp(__s1,"AN440URT");
                                        if (iVar3 == 0) {
                                          uVar4 = 0x8703;
                                        }
                                        else {
                                          iVar3 = strcmp(__s1,"AN440USB");
                                          if (iVar3 == 0) {
                                            uVar4 = 0x8704;
                                          }
                                          else {
                                            uVar4 = 0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ap_set_module(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
