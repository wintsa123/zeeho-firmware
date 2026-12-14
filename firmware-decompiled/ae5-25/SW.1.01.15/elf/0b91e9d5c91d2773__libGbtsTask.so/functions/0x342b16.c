// 功能：内嵌驱动 0x215f8，按模块选择链路建立通道，将对应的非可靠消息转交 BCSP 链路处理，其余进入常规接收分派。
// 名称：FUN_00342b16
// 地址：0x342b16
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x315f8。
void FUN_00342b16(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000316ec:
    iVar1 = 2;
    goto LAB_00031714;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_000316f4:
              iVar1 = 2;
              goto LAB_00031714;
            }
LAB_000316e8:
            iVar1 = 3;
            goto LAB_00031714;
          }
          goto LAB_000316ec;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x000316c6:
        if (2 < uVar2) goto LAB_0003170c;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x000316c6;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000316e8;
        if (iVar1 != 0x8601) goto LAB_0003170c;
      }
    }
LAB_00031712:
    iVar1 = 5;
    goto LAB_00031714;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00031714;
        }
        goto LAB_0003170c;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00031714;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_0003170c;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00031714;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00031712;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00031714;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00031714;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00031714;
      }
      if (iVar1 == 0x8201) goto LAB_000316f4;
    }
LAB_0003170c:
    iVar1 = -1;
  }
LAB_00031714:
  if (iVar1 == 2) {
    iVar1 = 0xf;
  }
  else {
    iVar1 = 1;
  }
  if (param_1 == iVar1 && param_2 == 0) {
    CsrAbcspBcspLeMsgPut(param_4,param_3);
    return;
  }
  FUN_00031444(param_1,param_2,param_3,param_4,uVar3);
  return;
}
