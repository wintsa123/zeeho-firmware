// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b51cc、FUN_418a7fa4、FUN_418a7fba、FUN_418a7fe6、FUN_418a7f62，操作全局量 LAB_418ac904、LAB_418acba2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418ac760
// 地址：0x418ac760
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418ac760(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  QLineEdit *this;
  QFrame *this_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  if (param_4 == (int *)0x0) {
    uVar5 = 0;
LAB_418ac904:
    iVar1 = FUN_418b51cc(param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_418a7fa4(param_4);
      if (iVar1 == 0) {
        if (((param_4 == (int *)0x0) || (*param_4 < 2)) || (param_4[1] != 0xb)) {
          iVar1 = FUN_418a7fba(param_4);
          if (iVar1 == 0) {
            iVar1 = FUN_418a7fe6(param_4);
            if (iVar1 == 0) {
              iVar1 = FUN_418a7f62(param_4);
              if (iVar1 == 0) {
                if ((param_4 == (int *)0x0) || (*param_4 < 1)) {
LAB_418acba2:
                  iVar1 = FUN_418a7fd0(param_4);
                  if (iVar1 == 0) goto LAB_418acbce;
                  uVar2 = 0;
                  iVar3 = *(int *)(iVar1 + 0x7c);
                  if (*(int *)(iVar1 + 0x54) << 0x1e < 0) {
                    uVar4 = 0x1000;
                  }
                  else {
                    uVar4 = 0;
                  }
                  if (iVar3 == 4) {
LAB_418acb12:
                    uVar2 = uVar2 | 0x80000;
                  }
                  else {
                    if (iVar3 == 1) goto LAB_418acadc;
                    if (iVar3 == 3) goto LAB_418acb06;
                    if (iVar3 == 2) goto LAB_418acafc;
                  }
                }
                else {
                  iVar1 = param_4[1];
                  if (iVar1 != 0xe) {
                    if (1 < *param_4) {
                      if (iVar1 == 7) {
                        iVar1 = param_4[0xe];
                        if (iVar1 == 3) {
                          uVar2 = 0x80000;
                        }
                        else if (iVar1 == 0) {
                          uVar2 = 0x10000;
                        }
                        else if (iVar1 == 2) {
                          uVar2 = 0x20000;
                        }
                        else if (iVar1 == 1) {
                          uVar2 = 0x40000;
                        }
                        else {
                          uVar2 = 0;
                        }
                        iVar1 = param_4[0xf];
                        goto LAB_418acb3c;
                      }
                      if (iVar1 == 9) {
                        if (*(char *)((int)param_4 + 0x37) == '\0') {
                          uVar2 = 0x400;
                        }
                        else {
                          uVar2 = 0x800;
                        }
                        uVar4 = (uint)((char)param_4[0xd] != '\0');
                        if (*(char *)((int)param_4 + 0x36) != '\0') {
                          uVar4 = uVar4 | 4;
                        }
                        if (*(char *)((int)param_4 + 0x35) != '\0') {
                          uVar4 = uVar4 | 2;
                        }
                        goto switchD_418aca1c_default;
                      }
                    }
                    goto LAB_418acba2;
                  }
                  iVar1 = param_4[0xe];
                  if (iVar1 == 1) {
                    uVar2 = 0x800000;
                  }
                  else if (iVar1 == 2) {
                    uVar2 = 0x1000000;
                  }
                  else if (iVar1 == 4) {
                    uVar2 = 0x2000000;
                  }
                  else if (iVar1 == 8) {
                    uVar2 = 0x4000000;
                  }
                  else {
                    uVar2 = 0;
                  }
                  iVar1 = param_4[0xd];
                  uVar4 = 0;
                  if (iVar1 == 0) {
LAB_418acadc:
                    uVar2 = uVar2 | 0x10000;
                  }
                  else if (iVar1 == 1) {
LAB_418acafc:
                    uVar2 = uVar2 | 0x40000;
                  }
                  else {
                    if (iVar1 != 2) {
                      if (iVar1 != 3) goto switchD_418aca1c_default;
                      goto LAB_418acb12;
                    }
LAB_418acb06:
                    uVar2 = uVar2 | 0x20000;
                  }
                }
              }
              else {
                if (*(int *)(iVar1 + 0x30) == 0) {
                  uVar2 = 0x20000000;
                }
                else {
                  uVar2 = 0;
                }
                uVar4 = 0;
                if (*(int *)(iVar1 + 0x38) << 0x1f < 0) {
                  uVar2 = uVar2 | 0x400000;
                }
              }
            }
            else {
              uVar4 = 0;
              if (*(int *)(iVar1 + 0x30) << 0x1f < 0) {
                uVar2 = 0x400000;
              }
              else {
                uVar2 = 0;
              }
              if (*(int *)(iVar1 + 0x30) << 0x1d < 0) {
                uVar2 = uVar2 | 0x8000;
              }
            }
          }
          else {
            iVar3 = *(int *)(iVar1 + 0x40);
            if (iVar3 == 3) {
              uVar2 = 0x80000;
            }
            else if (iVar3 == 0) {
              uVar2 = 0x10000;
            }
            else if (iVar3 == 2) {
              uVar2 = 0x20000;
            }
            else if (iVar3 == 1) {
              uVar2 = 0x40000;
            }
            else {
              uVar2 = 0;
            }
            uVar4 = 0;
            if (*(int *)(iVar1 + 0x44) == 1) {
              uVar2 = uVar2 | 0x200000;
            }
            else if (*(int *)(iVar1 + 0x44) == 2) {
              uVar2 = uVar2 | 0x100000;
            }
            switch(*(undefined4 *)(iVar1 + 0x30)) {
            case 0:
            case 4:
              uVar2 = uVar2 | 0x2000000;
              break;
            case 1:
            case 5:
              uVar2 = uVar2 | 0x4000000;
              break;
            case 2:
            case 6:
              uVar2 = uVar2 | 0x1000000;
              break;
            case 3:
            case 7:
              uVar2 = uVar2 | 0x800000;
            }
          }
        }
        else {
          if ((uint)param_4[0xe] < 8) {
            uVar2 = *(uint *)(&DAT_419a1c48 + param_4[0xe] * 4);
          }
          else {
LAB_418acbce:
            uVar2 = 0;
          }
          uVar4 = 0;
        }
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x44);
        if (iVar3 == 3) {
          uVar2 = 0x80000;
        }
        else if (iVar3 == 0) {
          uVar2 = 0x10000;
        }
        else if (iVar3 == 2) {
          uVar2 = 0x20000;
        }
        else if (iVar3 == 1) {
          uVar2 = 0x40000;
        }
        else {
          uVar2 = 0;
        }
        iVar1 = *(int *)(iVar1 + 0x48);
        uVar4 = 0;
        if (iVar1 == 3) {
          uVar2 = uVar2 | 0x300000;
        }
        else {
LAB_418acb3c:
          uVar4 = 0;
          if (iVar1 == 1) {
            uVar2 = uVar2 | 0x200000;
          }
          else if (iVar1 == 2) {
            uVar2 = uVar2 | 0x100000;
          }
        }
      }
    }
    else {
      uVar4 = 0;
      iVar3 = *(int *)(iVar1 + 0x34);
      if (*(int *)(iVar1 + 0x30) == 1) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = 0;
      }
      if (iVar3 == 1) {
        uVar2 = uVar2 | 0x8000000;
      }
      else if (iVar3 == 2) {
        uVar2 = uVar2 | 0x10000000;
      }
      else if (iVar3 == 0) goto switchD_418aca1c_default;
      if (*(char *)(iVar1 + 0x38) == '\0') {
        uVar6 = 0x4000000040;
      }
      else {
        uVar6 = 0x2000000020;
      }
      uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)uVar6 | uVar2;
    }
switchD_418aca1c_default:
    this = (QLineEdit *)QMetaObject::cast((QObject *)&QLineEdit::staticMetaObject);
    if (this == (QLineEdit *)0x0) {
      this_00 = (QFrame *)QMetaObject::cast((QObject *)&QFrame::staticMetaObject);
      if ((this_00 == (QFrame *)0x0) || (iVar1 = QFrame::lineWidth(this_00), iVar1 != 0))
      goto LAB_418ac808;
    }
    else {
      uVar5 = uVar5 & 0xfffffffb;
      iVar1 = QLineEdit::hasFrame(this);
      if (iVar1 != 0) {
        uVar2 = uVar2 & 0xdfffffff;
        goto LAB_418ac808;
      }
    }
    goto LAB_418ac8de;
  }
  uVar2 = param_4[2];
  uVar5 = uVar2;
  if ((*param_4 < 1) || (param_4[1] < 0xf0000)) goto LAB_418ac904;
  if (param_5 == 0) goto switchD_418ac7be_caseD_a;
  if ((param_4[0xd] & *(uint *)(&DAT_41a279ec + param_5 * 8)) == 0) {
    uVar5 = uVar2 & 0x181;
  }
  if (0x13 < param_5) {
    if (param_5 == 0x31) {
      uVar2 = uVar2 & 0x2000;
      goto LAB_418ac83a;
    }
    goto switchD_418ac7be_caseD_a;
  }
  switch(param_5) {
  case 8:
  case 9:
    uVar2 = uVar2 & 0x2000020;
    goto LAB_418ac83a;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar1 = FUN_418a8094(param_4);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x3c) << 0x1f < 0) && (param_5 - 0xbU < 2)) {
        uVar2 = 0x20;
      }
      else if (*(int *)(iVar1 + 0x3c) << 0x1e < 0) {
        if (param_5 - 0xbU < 2) {
          uVar2 = 8;
        }
        else {
          uVar2 = 0x20;
        }
      }
      else {
        uVar2 = 8;
      }
      goto LAB_418ac83a;
    }
    break;
  case 0xf:
    uVar2 = uVar2 & 0x2004;
LAB_418ac83a:
    uVar5 = uVar5 | uVar2;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    uVar5 = uVar5 | uVar2 & 0x2000;
    if ((uVar2 & 4) != 0 || (param_4[0xd] & 2U) != 0) {
      uVar5 = uVar5 | 4;
    }
  }
switchD_418ac7be_caseD_a:
  iVar1 = FUN_418a8044(param_4);
  if (iVar1 != 0) {
    if (((param_5 == 0) && (param_4[0xd] << 0x1e < 0)) && (-1 < (int)(uVar5 << 0x12))) {
      uVar5 = uVar5 | 4;
    }
    if (*(char *)(iVar1 + 0x4c) == '\0') {
      uVar2 = 0x20000000;
    }
    else {
      uVar2 = 0;
    }
    uVar4 = 0;
    if (*(char *)(iVar1 + 0x38) == '\0') {
      uVar2 = uVar2 | 0x40000000;
    }
    else {
      uVar4 = 0x80;
    }
    goto LAB_418ac808;
  }
  iVar1 = FUN_418a8094(param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_418a80cc(param_4);
    if (iVar1 != 0) {
      uVar4 = 0;
      if (*(int *)(iVar1 + 0x38) << 0x1f < 0) {
        uVar2 = 0x400000;
      }
      else {
        uVar2 = 0;
      }
      if (*(int *)(iVar1 + 0x54) == 0) {
LAB_418ac8de:
        uVar2 = uVar2 | 0x20000000;
      }
      goto LAB_418ac808;
    }
    iVar1 = FUN_418a80b0(param_4);
    if (iVar1 == 0) goto LAB_418acbf4;
    uVar2 = 0;
    if (*(int *)(iVar1 + 0x40) << 0x1f < 0) {
      uVar4 = 8;
      goto LAB_418ac808;
    }
    if (*(int *)(iVar1 + 0x40) << 0x1e < 0) {
      uVar4 = 0x10;
      goto LAB_418ac808;
    }
  }
  else if (*(char *)(iVar1 + 0x40) == '\0') {
    uVar2 = 0x20000000;
  }
  else {
LAB_418acbf4:
    uVar2 = 0;
  }
  uVar4 = 0;
LAB_418ac808:
  uVar6 = FUN_418a8c8c(uVar5);
  FUN_418ac54c(param_1,param_2,param_3,param_5,(uint)uVar6 | uVar2,
               (uint)((ulonglong)uVar6 >> 0x20) | uVar4);
  return param_1;
}
