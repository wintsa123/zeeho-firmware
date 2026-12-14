// 功能：实现 CmnDiPrintServiceRecordV13：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Specification ID valid: %i "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CmnDiPrintServiceRecordV13
// 地址：0x13d090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CmnDiPrintServiceRecordV13(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = *param_1;
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Specification ID valid: %i\n",*param_1);
    cVar1 = *param_1;
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Specification ID value: 0x%02x\n",
                        *(undefined2 *)(param_1 + 2));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[4];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Vendor ID valid: %i\n",param_1[4]);
    cVar1 = param_1[4];
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Vendor ID value: %i\n",*(undefined2 *)(param_1 + 6));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[8];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Product ID valid: %i\n",param_1[8]);
    cVar1 = param_1[8];
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Product ID value: %i\n",*(undefined2 *)(param_1 + 10));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0xc];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Version valid: %i\n",param_1[0xc]);
    cVar1 = param_1[0xc];
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Version value: %i\n",*(undefined2 *)(param_1 + 0xe));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0x10];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Primary Record valid: %i\n",param_1[0x10]);
    cVar1 = param_1[0x10];
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Primary Record value: %i\n",param_1[0x11]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0x12];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Vendor ID Source valid: %i\n",param_1[0x12]);
    cVar1 = param_1[0x12];
  }
  if (((cVar1 == '\x01') && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Vendor ID Source value: %i\n",
                        *(undefined2 *)(param_1 + 0x14));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0x16];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Client Executable Url valid: %i\n",param_1[0x16]);
    cVar1 = param_1[0x16];
  }
  if (cVar1 == '\x01') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Client Executable Url value:");
    }
    if (*(short *)(param_1 + 0x1c) != 0) {
      uVar4 = 0;
      do {
        while ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 0 < iVar3))) {
          __android_log_print(6,&DAT_002fd634,&DAT_0030d36c,
                              *(undefined1 *)(*(int *)(param_1 + 0x18) + uVar4));
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x1c) <= uVar4) goto LAB_0013d30e;
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < *(ushort *)(param_1 + 0x1c));
    }
LAB_0013d30e:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"\n");
    }
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0x1e];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Service Description valid: %i\n",param_1[0x1e]);
    cVar1 = param_1[0x1e];
  }
  if (cVar1 == '\x01') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Vendor ID Source value:");
    }
    if (*(short *)(param_1 + 0x24) != 0) {
      uVar4 = 0;
      do {
        while ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 0 < iVar3))) {
          __android_log_print(6,&DAT_002fd634,&DAT_0030d36c,
                              *(undefined1 *)(*(int *)(param_1 + 0x20) + uVar4));
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x24) <= uVar4) goto LAB_0013d27a;
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < *(ushort *)(param_1 + 0x24));
    }
LAB_0013d27a:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"\n");
    }
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    cVar1 = param_1[0x26];
  }
  else {
    __android_log_print(6,&DAT_002fd634,"Documentation Url valid: %i\n",param_1[0x26]);
    cVar1 = param_1[0x26];
  }
  if (cVar1 == '\x01') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Documentation Url value:");
    }
    if (*(short *)(param_1 + 0x2c) != 0) {
      uVar4 = 0;
      do {
        while ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 0 < iVar3))) {
          __android_log_print(6,&DAT_002fd634,&DAT_0030d36c,
                              *(undefined1 *)(*(int *)(param_1 + 0x28) + uVar4));
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x2c) <= uVar4) goto LAB_0013d1ee;
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < *(ushort *)(param_1 + 0x2c));
    }
LAB_0013d1ee:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"\n");
    }
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"\n");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
