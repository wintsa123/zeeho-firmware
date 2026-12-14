// 功能：对有效日志描述符检查文件末端，超过 2 MiB 时轮转两份历史日志后重开。描述符无效返回零，否则返回 write 的结果。
// 名称：mcu_log_write
// 地址：0x4305c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcu_log_write(char*, int) */

ssize_t __thiscall MCUCOMModule::mcu_log_write(MCUCOMModule *this,char *param_1,int param_2)

{
  ssize_t sVar1;
  int iVar2;
  bool bVar3;
  __off64_t _Var4;
  char acStack_220 [256];
  char acStack_120 [260];

  if (0 < DAT_00099960) {
    // 0x43080 至 0x4308a 比较 64 位文件末端，恰好 2 MiB 时仍写当前文件。
    _Var4 = lseek64(DAT_00099960,0,2);
    iVar2 = (int)((ulonglong)_Var4 >> 0x20);
    bVar3 = 0x200000 < (uint)_Var4;
    if ((int)(-(uint)bVar3 - iVar2) < 0 != (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar3))) {
      closeMCULogFile(this);
      snprintf(acStack_220,0x100,"/tmp/sp/media/flash/userdata/MCULog/mcuLog.%d",1);
      snprintf(acStack_120,0x100,"/tmp/sp/media/flash/userdata/MCULog/mcuLog.%d",2);
      rename(acStack_220,acStack_120);
      snprintf(acStack_220,0x100,"/tmp/sp/media/flash/userdata/MCULog/mcuLog",0);
      snprintf(acStack_120,0x100,"/tmp/sp/media/flash/userdata/MCULog/mcuLog.%d",1);
      rename(acStack_220,acStack_120);
      openMCULogFile(this);
    }
  }
  // 当前实现仅向正数描述符写入。
  if (DAT_00099960 < 1) {
    sVar1 = 0;
  }
  else {
    sVar1 = write(DAT_00099960,param_1,param_2);
  }
  return sVar1;
}
