// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspEvent、FUN_00031740、driver_get_module，操作全局量 LAB_00031da2、LAB_00031dc2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00031b10
// 地址：0x31b10
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00031b10(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;

  pcVar5 = param_1 + param_2;
  if (param_2 == 0) {
    return 0;
  }
  pcVar3 = param_1 + 1;
  cVar4 = *param_1;
  switch(CsrAbcspInstanceData._2360_4_) {
  case (BADTYPE)0x1:
    if (cVar4 != -0x40) {
      return 1;
    }
    CsrAbcspEvent(7);
  case (BADTYPE)0x2:
    if (cVar4 != -0x40) {
      CsrAbcspInstanceData._2360_4_ = 1;
      return 1;
    }
    if (pcVar3 == pcVar5) {
      CsrAbcspInstanceData._2360_4_ = 3;
      return 1;
    }
    pcVar3 = param_1 + 2;
    cVar4 = param_1[1];
  case (BADTYPE)0x3:
    while (cVar4 == -0x40) {
      if (pcVar3 == pcVar5) {
        CsrAbcspInstanceData._2360_4_ = 3;
        return (int)pcVar3 - (int)param_1;
      }
      cVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    }
    CsrAbcspInstanceData._2360_4_ = 4;
    CsrAbcspInstanceData._2364_4_ = 0;
    break;
  case (BADTYPE)0x4:
    break;
  case (BADTYPE)0x5:
    goto switchD_00031b38_caseD_5;
  default:
    CsrAbcspEvent(6);
    return 0;
  }
  do {
    if (cVar4 == -0x40) {
      FUN_00031740(0x1465a0,CsrAbcspInstanceData._2364_4_);
      CsrAbcspInstanceData._2360_4_ = 2;
      return (int)pcVar3 - (int)param_1;
    }
    if (cVar4 == -0x25) {
      if (pcVar3 == pcVar5) {
        CsrAbcspInstanceData._2360_4_ = 5;
        return (int)pcVar3 - (int)param_1;
      }
      cVar4 = *pcVar3;
      pcVar3 = pcVar3 + 1;
switchD_00031b38_caseD_5:
      if (cVar4 == -0x24) {
        if (0x80d < (uint)CsrAbcspInstanceData._2364_4_) {
          CsrAbcspEvent(0xc);
          CsrAbcspInstanceData._2360_4_ = 2;
          return (int)pcVar3 - (int)param_1;
        }
        iVar1 = CsrAbcspInstanceData._2364_4_ + 0x940;
        CsrAbcspInstanceData._2364_4_ = CsrAbcspInstanceData._2364_4_ + 1;
        CsrAbcspInstanceData[iVar1] = 0xc0;
      }
      else if (cVar4 == -0x23) {
        if (0x80d < (uint)CsrAbcspInstanceData._2364_4_) {
          CsrAbcspEvent(0xc);
          CsrAbcspInstanceData._2360_4_ = 2;
          return (int)pcVar3 - (int)param_1;
        }
        iVar1 = CsrAbcspInstanceData._2364_4_ + 0x940;
        CsrAbcspInstanceData._2364_4_ = CsrAbcspInstanceData._2364_4_ + 1;
        CsrAbcspInstanceData[iVar1] = 0xdb;
      }
      else {
        iVar1 = driver_get_module();
        if (iVar1 == 0x8202) {
LAB_00031da2:
          iVar1 = 2;
        }
        else if (iVar1 < 0x8203) {
          if (iVar1 < 0x800f) {
            if (iVar1 < 0x800c) {
              if (0x8008 < iVar1) {
                if (0x800a < iVar1) goto LAB_00031dc2;
                iVar1 = 4;
                goto LAB_00031dca;
              }
              if (iVar1 < 0x8007) {
                if (iVar1 == 0x8000) {
                  iVar1 = 3;
                  goto LAB_00031dca;
                }
                if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00031dc2;
              }
            }
            iVar1 = 1;
          }
          else if (iVar1 == 0x8101) {
            iVar1 = 6;
          }
          else if (iVar1 < 0x8102) {
            if (iVar1 == 0x800f) goto LAB_00031dc8;
            if (iVar1 != 0x80f1) goto LAB_00031dc2;
            iVar1 = 6;
          }
          else if (iVar1 == 0x8103) {
            iVar1 = 8;
          }
          else {
            if (0x8102 < iVar1) {
              if (iVar1 == 0x8201) goto LAB_00031daa;
              goto LAB_00031dc2;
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
LAB_00031d9e:
                    iVar1 = 3;
                  }
                  else {
LAB_00031daa:
                    iVar1 = 2;
                  }
                  goto LAB_00031dca;
                }
                goto LAB_00031da2;
              }
              uVar2 = iVar1 - 0x8301;
joined_r0x00031d7c:
              if (2 < uVar2) {
LAB_00031dc2:
                iVar1 = -1;
                goto LAB_00031dca;
              }
            }
          }
          else if (iVar1 != 0x8501) {
            if (iVar1 < 0x8502) {
              uVar2 = iVar1 - 0x8414;
              goto joined_r0x00031d7c;
            }
            if (iVar1 != 0x8701) {
              if (iVar1 == 0x8702) goto LAB_00031d9e;
              if (iVar1 != 0x8601) goto LAB_00031dc2;
            }
          }
LAB_00031dc8:
          iVar1 = 5;
        }
LAB_00031dca:
        if ((iVar1 == 2) && (cVar4 == -0x22)) {
          if (0x813 < (uint)CsrAbcspInstanceData._2364_4_) {
            CsrAbcspEvent(0xc);
            CsrAbcspInstanceData._2360_4_ = 2;
            return (int)pcVar3 - (int)param_1;
          }
          iVar1 = CsrAbcspInstanceData._2364_4_ + 0x940;
          CsrAbcspInstanceData._2364_4_ = CsrAbcspInstanceData._2364_4_ + 1;
          CsrAbcspInstanceData[iVar1] = 0x11;
        }
        else {
          iVar1 = driver_get_module();
          if (iVar1 == 0x8202) {
LAB_00031ef8:
            iVar1 = 2;
          }
          else if (iVar1 < 0x8203) {
            if (iVar1 < 0x800f) {
              if (iVar1 < 0x800c) {
                if (0x8008 < iVar1) {
                  if (0x800a < iVar1) goto LAB_00031f18;
                  iVar1 = 4;
                  goto LAB_00031f20;
                }
                if (iVar1 < 0x8007) {
                  if (iVar1 == 0x8000) {
                    iVar1 = 3;
                    goto LAB_00031f20;
                  }
                  if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00031f18;
                }
              }
              iVar1 = 1;
            }
            else if (iVar1 == 0x8101) {
              iVar1 = 6;
            }
            else if (iVar1 < 0x8102) {
              if (iVar1 == 0x800f) goto LAB_00031f1e;
              if (iVar1 != 0x80f1) goto LAB_00031f18;
              iVar1 = 6;
            }
            else if (iVar1 == 0x8103) {
              iVar1 = 8;
            }
            else {
              if (0x8102 < iVar1) {
                if (iVar1 == 0x8201) goto LAB_00031f00;
                goto LAB_00031f18;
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
LAB_00031ef4:
                      iVar1 = 3;
                    }
                    else {
LAB_00031f00:
                      iVar1 = 2;
                    }
                    goto LAB_00031f20;
                  }
                  goto LAB_00031ef8;
                }
                uVar2 = iVar1 - 0x8301;
joined_r0x00031ed2:
                if (2 < uVar2) {
LAB_00031f18:
                  iVar1 = -1;
                  goto LAB_00031f20;
                }
              }
            }
            else if (iVar1 != 0x8501) {
              if (iVar1 < 0x8502) {
                uVar2 = iVar1 - 0x8414;
                goto joined_r0x00031ed2;
              }
              if (iVar1 != 0x8701) {
                if (iVar1 == 0x8702) goto LAB_00031ef4;
                if (iVar1 != 0x8601) goto LAB_00031f18;
              }
            }
LAB_00031f1e:
            iVar1 = 5;
          }
LAB_00031f20:
          if ((iVar1 != 2) || (cVar4 != -0x21)) {
            CsrAbcspEvent(8);
            CsrAbcspInstanceData._2360_4_ = 1;
            return (int)pcVar3 - (int)param_1;
          }
          if (0x813 < (uint)CsrAbcspInstanceData._2364_4_) {
            CsrAbcspEvent(0xc);
            CsrAbcspInstanceData._2360_4_ = 2;
            return (int)pcVar3 - (int)param_1;
          }
          iVar1 = CsrAbcspInstanceData._2364_4_ + 0x940;
          CsrAbcspInstanceData._2364_4_ = CsrAbcspInstanceData._2364_4_ + 1;
          CsrAbcspInstanceData[iVar1] = 0x13;
        }
      }
      CsrAbcspInstanceData._2360_4_ = 4;
    }
    else {
      if (0x80d < (uint)CsrAbcspInstanceData._2364_4_) {
        CsrAbcspEvent(0xc);
        CsrAbcspInstanceData._2360_4_ = 2;
        return (int)pcVar3 - (int)param_1;
      }
      iVar1 = CsrAbcspInstanceData._2364_4_ + 0x940;
      CsrAbcspInstanceData._2364_4_ = CsrAbcspInstanceData._2364_4_ + 1;
      CsrAbcspInstanceData[iVar1] = cVar4;
    }
    if (pcVar5 <= pcVar3) {
      return (int)pcVar3 - (int)param_1;
    }
    cVar4 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while( true );
}
