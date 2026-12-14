// 功能：实现 android_log_processBinaryLogBuffer：解析输入并执行相应处理流程；调用 FUN_421a18a8、snprintf、android_lookupEventTag、FUN_421a18ac、fputs，使用字符串 "[%d]"，并访问全局量 LAB_421a1dda，根据条件分支处理。
// 名称：android_log_processBinaryLogBuffer
// 地址：0x421a1d84
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
android_log_processBinaryLogBuffer
          (ushort *param_1,undefined4 *param_2,undefined4 param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined8 uVar2;
  size_t local_30;
  ushort *local_2c;
  char *local_28;
  int local_24 [2];

  local_2c = param_1 + 0x10;
  *param_2 = *(undefined4 *)(param_1 + 6);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  param_2[4] = 4;
  param_2[5] = *(undefined4 *)(param_1 + 2);
  param_2[6] = *(undefined4 *)(param_1 + 4);
  local_30 = (size_t)*param_1;
  if (local_30 < 4) {
    return 0xffffffff;
  }
  uVar2 = FUN_421a18a8();
  local_2c = param_1 + 0x12;
  local_30 = extraout_r3 - 4;
  if (extraout_r2 == 0) {
    *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 0x1c) = 0;
LAB_421a1dda:
    iVar1 = snprintf(param_4,param_5,"[%d]",(int)uVar2);
    param_2[7] = param_4;
    param_4 = param_4 + iVar1 + 1;
    param_5 = param_5 - (iVar1 + 1);
  }
  else {
    iVar1 = android_lookupEventTag(extraout_r2,(int)uVar2);
    param_2[7] = iVar1;
    if (iVar1 == 0) goto LAB_421a1dda;
  }
  local_24[0] = param_5 - 1;
  local_28 = param_4;
  iVar1 = FUN_421a18ac(&local_2c,&local_30,&local_28,local_24);
  if (iVar1 < 0) {
    fputs("Binary log entry conversion failed\n",_DAT_840172c8);
    return 0xffffffff;
  }
  if (iVar1 == 1) {
    if (param_4 < local_28) {
      local_28[-1] = '!';
    }
    else {
      *local_28 = '!';
      local_24[0] = local_24[0] + -1;
      local_28 = local_28 + 1;
    }
  }
  else {
    if ((local_30 != 1) || ((char)*local_2c != '\n')) goto LAB_421a1e44;
    local_2c = (ushort *)((int)local_2c + 1);
  }
  local_30 = 0;
LAB_421a1e44:
  if (local_30 != 0) {
    fprintf(_DAT_840172c8,"Warning: leftover binary log data (%zu bytes)\n",local_30);
  }
  *local_28 = '\0';
  param_2[8] = (int)local_28 - (int)param_4;
  param_2[9] = param_4;
  return 0;
}
