// 功能：内部函数：作为内部辅助例程执行数据处理；调用 driver_get_module、CsrAbcspMsgSend，操作全局量 LAB_000326ae、LAB_000326d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000325b8
// 地址：0x325b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000325b8(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_18;
  int local_14;

  local_14 = *(byte *)(param_1 + 2) + 3;
  local_18 = param_1;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000326ae:
    iVar1 = 2;
    goto LAB_000326d6;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_000326b6:
              iVar1 = 2;
              goto LAB_000326d6;
            }
LAB_000326aa:
            iVar1 = 3;
            goto LAB_000326d6;
          }
          goto LAB_000326ae;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00032688:
        if (2 < uVar2) goto LAB_000326ce;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00032688;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000326aa;
        if (iVar1 != 0x8601) goto LAB_000326ce;
      }
    }
LAB_000326d4:
    iVar1 = 5;
    goto LAB_000326d6;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_000326d6;
        }
        goto LAB_000326ce;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_000326d6;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_000326ce;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_000326d6;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_000326d4;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_000326d6;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_000326d6;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_000326d6;
      }
      if (iVar1 == 0x8201) goto LAB_000326b6;
    }
LAB_000326ce:
    iVar1 = -1;
  }
LAB_000326d6:
  if (iVar1 == 2) {
    CsrAbcspMsgSend(&local_18,3,0);
  }
  else {
    CsrAbcspMsgSend(&local_18,7,0);
  }
  return;
}
