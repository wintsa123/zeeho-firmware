// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspTxMsgInitRead、CsrAbcspTxMsgLength、FUN_000327a0、FUN_00032884、driver_get_module，操作全局量 LAB_00032a3e、LAB_00032a5e，根据条件分支处理，返回处理结果。
// 名称：FUN_00032918
// 地址：0x32918
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00032918(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = CsrAbcspInstanceData._220_4_;
  CsrAbcspInstanceData[6] = 0;
  CsrAbcspInstanceData._4_2_ = 0;
  CsrAbcspInstanceData[7] = 1;
  CsrAbcspInstanceData[0x10] = 0;
  CsrAbcspInstanceData[0x11] = 0;
  CsrAbcspInstanceData._12_4_ = 0;
  if (((CsrAbcspInstanceData._4432_4_ & 0xffffff00) == 0) && (CsrAbcspInstanceData[0x1154] == '\0'))
  {
    if (CsrAbcspInstanceData[CsrAbcspInstanceData._276_4_ + 0xe0] != '\0') {
      CsrAbcspInstanceData[7] = 0;
      CsrAbcspInstanceData._12_4_ = CsrAbcspInstanceData._276_4_ * 0x18 + 0x145d44;
      CsrAbcspTxMsgInitRead(CsrAbcspInstanceData._276_4_ * 0x18 + 0x145d48);
      CsrAbcspInstanceData._4_2_ = CsrAbcspTxMsgLength(CsrAbcspInstanceData._12_4_ + 4);
      CsrAbcspInstanceData[CsrAbcspInstanceData._276_4_ + 0xe0] = 0;
      CsrAbcspInstanceData._276_4_ = CsrAbcspInstanceData._276_4_ + 1 & 1;
      return 1;
    }
    iVar2 = FUN_000327a0((uint)(byte)CsrAbcspInstanceData[0xdc]);
    if (iVar2 != 0) {
      CsrAbcspInstanceData[7] = 0;
      CsrAbcspInstanceData[8] = (undefined1)uVar1;
      iVar2 = uVar1 * 0x18;
      CsrAbcspInstanceData._12_4_ = iVar2 + 0x145c74;
      CsrAbcspTxMsgInitRead(iVar2 + 0x145c78);
      CsrAbcspInstanceData._4_2_ = CsrAbcspTxMsgLength(CsrAbcspInstanceData._12_4_ + 4);
      CsrAbcspInstanceData[6] = 1;
      CsrAbcspInstanceData._220_4_ = CsrAbcspInstanceData._220_4_ + 1 & 7;
      FUN_00032884();
      return 1;
    }
    if (CsrAbcspInstanceData[0x1156] == '\0') {
      return 0;
    }
    return 1;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_00032a3e:
    iVar2 = 2;
  }
  else if (iVar2 < 0x8203) {
    if (iVar2 < 0x800f) {
      if (iVar2 < 0x800c) {
        if (0x8008 < iVar2) {
          if (0x800a < iVar2) goto LAB_00032a5e;
          iVar2 = 4;
          goto LAB_00032a66;
        }
        if (iVar2 < 0x8007) {
          if (iVar2 == 0x8000) {
            iVar2 = 3;
            goto LAB_00032a66;
          }
          if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00032a5e;
        }
      }
      iVar2 = 1;
    }
    else if (iVar2 == 0x8101) {
      iVar2 = 6;
    }
    else if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00032a64;
      if (iVar2 != 0x80f1) goto LAB_00032a5e;
      iVar2 = 6;
    }
    else if (iVar2 == 0x8103) {
      iVar2 = 8;
    }
    else {
      if (0x8102 < iVar2) {
        if (iVar2 == 0x8201) goto LAB_00032a46;
        goto LAB_00032a5e;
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
LAB_00032a3a:
              iVar2 = 3;
            }
            else {
LAB_00032a46:
              iVar2 = 2;
            }
            goto LAB_00032a66;
          }
          goto LAB_00032a3e;
        }
        uVar3 = iVar2 - 0x8301;
joined_r0x00032a18:
        if (2 < uVar3) {
LAB_00032a5e:
          iVar2 = -1;
          goto LAB_00032a66;
        }
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar3 = iVar2 - 0x8414;
        goto joined_r0x00032a18;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_00032a3a;
        if (iVar2 != 0x8601) goto LAB_00032a5e;
      }
    }
LAB_00032a64:
    iVar2 = 5;
  }
LAB_00032a66:
  if (iVar2 == 2) {
    CsrAbcspInstanceData[0x11] = 0xf;
  }
  else {
    CsrAbcspInstanceData._4_2_ = 4;
    CsrAbcspInstanceData[0x11] = 1;
  }
  if (CsrAbcspInstanceData[0x1151] == '\0') {
    if (CsrAbcspInstanceData[0x1152] == '\0') {
      if (CsrAbcspInstanceData[0x1153] == '\0') {
        if (CsrAbcspInstanceData[0x1154] == '\0') {
          return 1;
        }
        CsrAbcspInstanceData[0x1154] = 0;
        iVar2 = driver_get_module();
        if (iVar2 == 0x8202) {
LAB_00032f7c:
          iVar2 = 2;
          goto LAB_00032fa4;
        }
        if (0x8202 < iVar2) {
          if (iVar2 < 0x8413) {
            if (iVar2 < 0x8410) {
              if (iVar2 < 0x8208) {
                if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
                  if (0x8204 < iVar2) {
LAB_00032f84:
                    iVar2 = 2;
                    goto LAB_00032fa4;
                  }
LAB_00032f78:
                  iVar2 = 3;
                  goto LAB_00032fa4;
                }
                goto LAB_00032f7c;
              }
              uVar3 = iVar2 - 0x8301;
joined_r0x00032f56:
              if (2 < uVar3) goto LAB_00032f9c;
            }
          }
          else if (iVar2 != 0x8501) {
            if (iVar2 < 0x8502) {
              uVar3 = iVar2 - 0x8414;
              goto joined_r0x00032f56;
            }
            if (iVar2 != 0x8701) {
              if (iVar2 == 0x8702) goto LAB_00032f78;
              if (iVar2 != 0x8601) goto LAB_00032f9c;
            }
          }
LAB_00032fa2:
          iVar2 = 5;
          goto LAB_00032fa4;
        }
        if (iVar2 < 0x800f) {
          if (iVar2 < 0x800c) {
            if (0x8008 < iVar2) {
              if (iVar2 < 0x800b) {
                iVar2 = 4;
                goto LAB_00032fa4;
              }
              goto LAB_00032f9c;
            }
            if (iVar2 < 0x8007) {
              if (iVar2 == 0x8000) {
                iVar2 = 3;
                goto LAB_00032fa4;
              }
              if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00032f9c;
            }
          }
          iVar2 = 1;
        }
        else {
          if (iVar2 == 0x8101) {
            iVar2 = 6;
            goto LAB_00032fa4;
          }
          if (iVar2 < 0x8102) {
            if (iVar2 == 0x800f) goto LAB_00032fa2;
            if (iVar2 == 0x80f1) {
              iVar2 = 6;
              goto LAB_00032fa4;
            }
          }
          else {
            if (iVar2 == 0x8103) {
              iVar2 = 8;
              goto LAB_00032fa4;
            }
            if (iVar2 < 0x8103) {
              iVar2 = 7;
              goto LAB_00032fa4;
            }
            if (iVar2 == 0x8201) goto LAB_00032f84;
          }
LAB_00032f9c:
          iVar2 = -1;
        }
LAB_00032fa4:
        if (iVar2 == 2) {
          CsrAbcspInstanceData._12_4_ = &CsrH5LeConfrespMsg;
          CsrAbcspInstanceData._4_2_ = 2;
          return 1;
        }
        CsrAbcspInstanceData._12_4_ = &CsrAbcspLeConfrespMsg;
        return 1;
      }
      CsrAbcspInstanceData._4432_4_ = CsrAbcspInstanceData._4432_4_ & 0xffffff;
      iVar2 = driver_get_module();
      if (iVar2 == 0x8202) {
LAB_00032e2e:
        iVar2 = 2;
        goto LAB_00032e56;
      }
      if (0x8202 < iVar2) {
        if (iVar2 < 0x8413) {
          if (iVar2 < 0x8410) {
            if (iVar2 < 0x8208) {
              if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
                if (0x8204 < iVar2) {
LAB_00032e36:
                  iVar2 = 2;
                  goto LAB_00032e56;
                }
LAB_00032e2a:
                iVar2 = 3;
                goto LAB_00032e56;
              }
              goto LAB_00032e2e;
            }
            uVar3 = iVar2 - 0x8301;
joined_r0x00032e08:
            if (2 < uVar3) goto LAB_00032e4e;
          }
        }
        else if (iVar2 != 0x8501) {
          if (iVar2 < 0x8502) {
            uVar3 = iVar2 - 0x8414;
            goto joined_r0x00032e08;
          }
          if (iVar2 != 0x8701) {
            if (iVar2 == 0x8702) goto LAB_00032e2a;
            if (iVar2 != 0x8601) goto LAB_00032e4e;
          }
        }
LAB_00032e54:
        iVar2 = 5;
        goto LAB_00032e56;
      }
      if (iVar2 < 0x800f) {
        if (iVar2 < 0x800c) {
          if (0x8008 < iVar2) {
            if (iVar2 < 0x800b) {
              iVar2 = 4;
              goto LAB_00032e56;
            }
            goto LAB_00032e4e;
          }
          if (iVar2 < 0x8007) {
            if (iVar2 == 0x8000) {
              iVar2 = 3;
              goto LAB_00032e56;
            }
            if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00032e4e;
          }
        }
        iVar2 = 1;
      }
      else {
        if (iVar2 == 0x8101) {
          iVar2 = 6;
          goto LAB_00032e56;
        }
        if (iVar2 < 0x8102) {
          if (iVar2 == 0x800f) goto LAB_00032e54;
          if (iVar2 == 0x80f1) {
            iVar2 = 6;
            goto LAB_00032e56;
          }
        }
        else {
          if (iVar2 == 0x8103) {
            iVar2 = 8;
            goto LAB_00032e56;
          }
          if (iVar2 < 0x8103) {
            iVar2 = 7;
            goto LAB_00032e56;
          }
          if (iVar2 == 0x8201) goto LAB_00032e36;
        }
LAB_00032e4e:
        iVar2 = -1;
      }
LAB_00032e56:
      if (iVar2 == 2) {
        CsrAbcspInstanceData._12_4_ = &CsrH5LeConfMsg;
        CsrAbcspInstanceData._4_2_ = 3;
        return 1;
      }
      CsrAbcspInstanceData._12_4_ = &CsrAbcspLeConfMsg;
      return 1;
    }
    CsrAbcspInstanceData[0x1152] = 0;
    iVar2 = driver_get_module();
    if (iVar2 == 0x8202) {
LAB_00032ce0:
      iVar2 = 2;
      goto LAB_00032d08;
    }
    if (0x8202 < iVar2) {
      if (iVar2 < 0x8413) {
        if (iVar2 < 0x8410) {
          if (iVar2 < 0x8208) {
            if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
              if (0x8204 < iVar2) {
LAB_00032ce8:
                iVar2 = 2;
                goto LAB_00032d08;
              }
LAB_00032cdc:
              iVar2 = 3;
              goto LAB_00032d08;
            }
            goto LAB_00032ce0;
          }
          uVar3 = iVar2 - 0x8301;
joined_r0x00032cba:
          if (2 < uVar3) goto LAB_00032d00;
        }
      }
      else if (iVar2 != 0x8501) {
        if (iVar2 < 0x8502) {
          uVar3 = iVar2 - 0x8414;
          goto joined_r0x00032cba;
        }
        if (iVar2 != 0x8701) {
          if (iVar2 == 0x8702) goto LAB_00032cdc;
          if (iVar2 != 0x8601) goto LAB_00032d00;
        }
      }
LAB_00032d06:
      iVar2 = 5;
      goto LAB_00032d08;
    }
    if (iVar2 < 0x800f) {
      if (iVar2 < 0x800c) {
        if (0x8008 < iVar2) {
          if (iVar2 < 0x800b) {
            iVar2 = 4;
            goto LAB_00032d08;
          }
          goto LAB_00032d00;
        }
        if (iVar2 < 0x8007) {
          if (iVar2 == 0x8000) {
            iVar2 = 3;
            goto LAB_00032d08;
          }
          if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00032d00;
        }
      }
      iVar2 = 1;
    }
    else {
      if (iVar2 == 0x8101) {
        iVar2 = 6;
        goto LAB_00032d08;
      }
      if (iVar2 < 0x8102) {
        if (iVar2 == 0x800f) goto LAB_00032d06;
        if (iVar2 == 0x80f1) {
          iVar2 = 6;
          goto LAB_00032d08;
        }
      }
      else {
        if (iVar2 == 0x8103) {
          iVar2 = 8;
          goto LAB_00032d08;
        }
        if (iVar2 < 0x8103) {
          iVar2 = 7;
          goto LAB_00032d08;
        }
        if (iVar2 == 0x8201) goto LAB_00032ce8;
      }
LAB_00032d00:
      iVar2 = -1;
    }
LAB_00032d08:
    if (iVar2 == 2) {
      CsrAbcspInstanceData._12_4_ = &CsrH5LeSyncrespMsg;
      CsrAbcspInstanceData._4_2_ = 2;
      return 1;
    }
    CsrAbcspInstanceData._12_4_ = &CsrAbcspLeSyncrespMsg;
    return 1;
  }
  CsrAbcspInstanceData[0x1151] = 0;
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_00032b88:
    iVar2 = 2;
    goto LAB_00032bb0;
  }
  if (0x8202 < iVar2) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (0x8204 < iVar2) {
LAB_00032b90:
              iVar2 = 2;
              goto LAB_00032bb0;
            }
LAB_00032b84:
            iVar2 = 3;
            goto LAB_00032bb0;
          }
          goto LAB_00032b88;
        }
        uVar3 = iVar2 - 0x8301;
joined_r0x00032b62:
        if (2 < uVar3) goto LAB_00032ba8;
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar3 = iVar2 - 0x8414;
        goto joined_r0x00032b62;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_00032b84;
        if (iVar2 != 0x8601) goto LAB_00032ba8;
      }
    }
LAB_00032bae:
    iVar2 = 5;
    goto LAB_00032bb0;
  }
  if (iVar2 < 0x800f) {
    if (iVar2 < 0x800c) {
      if (0x8008 < iVar2) {
        if (iVar2 < 0x800b) {
          iVar2 = 4;
          goto LAB_00032bb0;
        }
        goto LAB_00032ba8;
      }
      if (iVar2 < 0x8007) {
        if (iVar2 == 0x8000) {
          iVar2 = 3;
          goto LAB_00032bb0;
        }
        if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00032ba8;
      }
    }
    iVar2 = 1;
  }
  else {
    if (iVar2 == 0x8101) {
      iVar2 = 6;
      goto LAB_00032bb0;
    }
    if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00032bae;
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_00032bb0;
      }
    }
    else {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
        goto LAB_00032bb0;
      }
      if (iVar2 < 0x8103) {
        iVar2 = 7;
        goto LAB_00032bb0;
      }
      if (iVar2 == 0x8201) goto LAB_00032b90;
    }
LAB_00032ba8:
    iVar2 = -1;
  }
LAB_00032bb0:
  if (iVar2 == 2) {
    CsrAbcspInstanceData._12_4_ = &CsrH5LeSyncMsg;
    CsrAbcspInstanceData._4_2_ = 2;
    return 1;
  }
  CsrAbcspInstanceData._12_4_ = &CsrAbcspLeSyncMsg;
  return 1;
}
