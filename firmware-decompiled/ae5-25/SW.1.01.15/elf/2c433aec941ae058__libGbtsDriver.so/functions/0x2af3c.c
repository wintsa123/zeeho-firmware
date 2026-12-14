// 功能：实现 CsrH4MsgSend：设置、写入或发送数据；调用 driver_get_module、driver_CsrPmemAlloc、memcpy、CsrH4UartBytesSend、driver_CsrPmemFree，使用字符串 "[GOC-E] chan:0x%x%s"，并访问全局量 LAB_0002b034，根据条件分支处理。
// 名称：CsrH4MsgSend
// 地址：0x2af3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrH4MsgSend(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_0002b034:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_0002b054;
          iVar1 = 4;
          goto LAB_0002b05c;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_0002b05c;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_0002b054;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0002b05a;
      if (iVar1 != 0x80f1) goto LAB_0002b054;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_0002b03c;
        goto LAB_0002b054;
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
LAB_0002b030:
              iVar1 = 3;
            }
            else {
LAB_0002b03c:
              iVar1 = 2;
            }
            goto LAB_0002b05c;
          }
          goto LAB_0002b034;
        }
        uVar3 = iVar1 - 0x8301;
joined_r0x0002b00e:
        if (2 < uVar3) {
LAB_0002b054:
          iVar1 = -1;
          goto LAB_0002b05c;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar3 = iVar1 - 0x8414;
        goto joined_r0x0002b00e;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_0002b030;
        if (iVar1 != 0x8601) goto LAB_0002b054;
      }
    }
LAB_0002b05a:
    iVar1 = 5;
  }
LAB_0002b05c:
  if (iVar1 == 8) goto LAB_0002b178;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_0002b14c:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_0002b16c;
          iVar1 = 4;
          goto LAB_0002b174;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_0002b174;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_0002b16c;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0002b172;
      if (iVar1 != 0x80f1) goto LAB_0002b16c;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_0002b154;
        goto LAB_0002b16c;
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
LAB_0002b148:
              iVar1 = 3;
            }
            else {
LAB_0002b154:
              iVar1 = 2;
            }
            goto LAB_0002b174;
          }
          goto LAB_0002b14c;
        }
        uVar3 = iVar1 - 0x8301;
joined_r0x0002b126:
        if (2 < uVar3) {
LAB_0002b16c:
          iVar1 = -1;
          goto LAB_0002b174;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar3 = iVar1 - 0x8414;
        goto joined_r0x0002b126;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_0002b148;
        if (iVar1 != 0x8601) goto LAB_0002b16c;
      }
    }
LAB_0002b172:
    iVar1 = 5;
  }
LAB_0002b174:
  if (iVar1 == 4) {
LAB_0002b178:
    if (param_3 == 5) {
      puVar2 = (undefined1 *)driver_CsrPmemAlloc(*(int *)(param_2 + 8) + 1);
      memcpy(puVar2 + 1,*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
      *puVar2 = 1;
      CsrH4UartBytesSend(puVar2,*(int *)(param_2 + 8) + 1);
      driver_CsrPmemFree(puVar2);
      if (param_2 == 0) {
        return 1;
      }
      if (*(int *)(param_2 + 4) != 0) {
        driver_CsrPmemFree();
        *(undefined4 *)(param_2 + 4) = 0;
      }
      driver_CsrPmemFree(param_2);
      return 1;
    }
    if (param_3 != 6) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        return 1;
      }
      fprintf(stderr,"[GOC-E] chan:0x%x%s",param_3,"\n");
      return 1;
    }
    puVar2 = (undefined1 *)driver_CsrPmemAlloc(*(int *)(param_2 + 8) + 1);
    memcpy(puVar2 + 1,*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
    *puVar2 = 2;
    CsrH4UartBytesSend(puVar2,*(int *)(param_2 + 8) + 1);
    driver_CsrPmemFree(puVar2);
    if (param_2 == 0) {
      return 1;
    }
    if (*(int *)(param_2 + 4) != 0) {
      driver_CsrPmemFree();
      *(undefined4 *)(param_2 + 4) = 0;
    }
    driver_CsrPmemFree(param_2);
    return 1;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_0002b314:
    iVar1 = 2;
    goto LAB_0002b33c;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_0002b31c:
              iVar1 = 2;
              goto LAB_0002b33c;
            }
LAB_0002b310:
            iVar1 = 3;
            goto LAB_0002b33c;
          }
          goto LAB_0002b314;
        }
        uVar3 = iVar1 - 0x8301;
joined_r0x0002b2ee:
        if (2 < uVar3) goto LAB_0002b334;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar3 = iVar1 - 0x8414;
        goto joined_r0x0002b2ee;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_0002b310;
        if (iVar1 != 0x8601) goto LAB_0002b334;
      }
    }
LAB_0002b33a:
    iVar1 = 5;
    goto LAB_0002b33c;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_0002b33c;
        }
        goto LAB_0002b334;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_0002b33c;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_0002b334;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_0002b33c;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0002b33a;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_0002b33c;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_0002b33c;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_0002b33c;
      }
      if (iVar1 == 0x8201) goto LAB_0002b31c;
    }
LAB_0002b334:
    iVar1 = -1;
  }
LAB_0002b33c:
  if (iVar1 != 7) {
    if ((2 < param_3 - 5) || (param_2 == 0)) {
      CsrH4Event(3);
      return 0;
    }
    if (param_3 - 5 < 2) {
      driver_CsrQueueMsgStore(param_1 + 8,param_2);
    }
    else if (param_3 == 7) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x46);
      if (1 < uVar3) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] scoIndex overflow:%d%s",(uint)*(ushort *)(param_1 + 0x46),"\n");
        }
        driver_CsrPmemFree(param_2);
        return 0;
      }
      if ((*(char *)(param_1 + uVar3 + 0x10) != '\0') &&
         (*(int *)(uVar3 * 0x18 + param_1 + 0x18) != 0)) {
        driver_CsrPmemFree();
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x46);
      iVar1 = uVar3 * 0x18 + param_1;
      *(int *)(iVar1 + 0x18) = param_2;
      *(uint *)(iVar1 + 0x1c) = *(byte *)(param_2 + 2) + 3;
      *(undefined1 *)(iVar1 + 0x28) = 7;
      *(undefined4 *)((uVar3 + 1) * 0x18 + param_1 + 8) = 0;
      *(undefined1 *)(uVar3 + param_1 + 0x10) = 1;
    }
    FUN_0002aa94();
    return 1;
  }
  if (param_3 == 5) {
    bt_vendor_tx_mct(1,*(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 8),7,param_4);
    if (param_2 == 0) {
      return 1;
    }
    driver_CsrPmemFree(param_2);
    return 1;
  }
  if (param_3 != 6) {
    return 1;
  }
  bt_vendor_tx_mct(2,*(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 8),7,param_4);
  if (param_2 == 0) {
    return 1;
  }
  driver_CsrPmemFree(param_2);
  return 1;
}
