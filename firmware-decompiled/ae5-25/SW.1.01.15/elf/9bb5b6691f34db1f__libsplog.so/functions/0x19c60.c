// 功能：LogService：删除 AllLog。
// 名称：deleteAllLog
// 地址：0x19c60
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::deleteAllLog() */

void __thiscall splog::LogService::deleteAllLog(LogService *this)

{
  char acStack_118 [260];

  memset(acStack_118,0,0x100);
  snprintf(acStack_118,0x100,"%s_*",this + 0x1c8);
  shellexecute((char *)this,"rm -rf %s",acStack_118);
  memset(acStack_118,0,0x100);
  snprintf(acStack_118,0x100,"%s/*",this + 0x248);
  shellexecute((char *)this,"rm -rf %s",acStack_118);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 1;
  logStorageDataSave(this);
  return;
}
