// 功能：实现 processBuffer：解析输入并执行相应处理流程；调用 splog::LogService::processBuffer、android_log_processLogBuffer、android_log_processBinaryLogBuffer、androidLogShouldPrintLine、androidLogPrintLogLine，使用字符串 "output error"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：processBuffer
// 地址：0x19fa4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::processBuffer(log_device_t*, logger_entry*) */

void __thiscall
splog::LogService::processBuffer(LogService *this,log_device_t *param_1,logger_entry *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  AndroidLogEntry_t aAStack_440 [16];
  undefined4 local_430;
  undefined4 local_424;
  undefined1 auStack_418 [1028];

  if (param_1[4] == (log_device_t)0x0) {
    iVar1 = android_log_processLogBuffer(param_2,aAStack_440);
  }
  else {
    iVar1 = android_log_processBinaryLogBuffer
                      (param_2,aAStack_440,*(undefined4 *)(this + 0x3c),auStack_418,0x400);
  }
  if (-1 < iVar1) {
    iVar1 = androidLogShouldPrintLine(this,*(undefined4 *)(this + 0x40),local_424,local_430);
    uVar2 = 0;
    if ((iVar1 != 0) &&
       (uVar2 = androidLogPrintLogLine
                          (this,*(AndroidLogFormat_t **)(this + 0x40),*(int *)(this + 0x24),
                           aAStack_440), (int)uVar2 < 0)) {
      __android_log_print(6,&DAT_0001bc28,"output error");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar4 = *(uint *)(this + 0x28) + uVar2;
    iVar1 = *(int *)(this + 0x2c) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x28),uVar2);
    uVar2 = *(uint *)(this + 0x1c);
    *(uint *)(this + 0x28) = uVar4;
    *(int *)(this + 0x2c) = iVar1;
    if (0 < (int)uVar2) {
      if (iVar1 < 0) {
        bVar6 = 0xfffffc00 < uVar4;
        uVar4 = uVar4 + 0x3ff;
        iVar1 = iVar1 + (uint)bVar6;
      }
      iVar3 = (int)uVar2 >> 0x1f;
      iVar5 = iVar1 >> 10;
      bVar6 = (uVar4 >> 10 | iVar1 << 0x16) < uVar2;
      if ((int)((iVar5 - iVar3) - (uint)bVar6) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar6))) {
        rotateLogs();
      }
    }
  }
  return;
}
