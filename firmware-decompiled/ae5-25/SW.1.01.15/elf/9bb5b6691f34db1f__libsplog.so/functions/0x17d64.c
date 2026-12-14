// 功能：实现 logConfigInit：初始化、分配或创建对象并建立所需关联；调用 splog::LogService::logConfigInit、getenv、strToBool、atoi、strncpy，使用字符串 "UART_OUTPUT"，并访问全局量 LAB_00017ea0，根据条件分支处理。
// 名称：logConfigInit
// 地址：0x17d64
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logConfigInit() */

undefined4 __thiscall splog::LogService::logConfigInit(LogService *this)

{
  LogService LVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  LogService *pLVar6;
  char *pcVar7;

  pcVar2 = getenv("UART_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  pcVar3 = getenv("NAND_FILE_OUTPUT");
  pcVar7 = "y";
  if (pcVar3 != (char *)0x0) {
    pcVar7 = pcVar3;
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x69] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar7);
  this[0x6a] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x6c] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar7);
  this[0x6d] = LVar1;
  pcVar2 = getenv("SAVE_FLUSH_SWITCH");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "n";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x15] = LVar1;
  pcVar2 = getenv("LOG_SECTION_SIZE");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), 0xc0 < iVar4 - 0x40U)) {
    *(undefined4 *)(this + 0x44c) = 0x40000;
  }
  else {
    *(int *)(this + 0x44c) = iVar4 << 10;
  }
  pcVar2 = getenv("MAX_LOG_SIZE");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), iVar4 < 3)) {
    *(undefined4 *)(this + 0xc4) = 0x14;
  }
  else {
    *(int *)(this + 0xc4) = iVar4;
  }
  pcVar2 = getenv("LOG_FILE_SIZE");
  if (((pcVar2 == (char *)0x0) || (uVar5 = atoi(pcVar2), (int)uVar5 < 0x100)) ||
     ((*(uint *)(this + 0xc4) & 0xfff) * 0x80000 < uVar5)) {
    *(undefined4 *)(this + 0x448) = 0x100000;
  }
  else {
    *(uint *)(this + 0x448) = uVar5 << 10;
  }
  pcVar2 = getenv("KLOG_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x68] = LVar1;
  pcVar2 = getenv("KLOG_LEVEL");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), 6 < iVar4 - 1U)) {
    *(undefined4 *)(this + 0x58) = 7;
  }
  else {
    *(int *)(this + 0x58) = iVar4;
  }
  pcVar2 = getenv("ALOG_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x6b] = LVar1;
  pLVar6 = (LogService *)getenv("ALOG_LEVEL");
  if (pLVar6 != (LogService *)0x0) {
    uVar5 = (uint)(byte)((char)*pLVar6 + 0x9c);
    if ((uVar5 < 0x14) && ((int)((0xc8027U >> uVar5) << 0x1f) < 0)) {
      this[0x60] = *pLVar6;
      goto LAB_00017ea0;
    }
  }
  strncpy((char *)(this + 0x60),"d",4);
LAB_00017ea0:
  pcVar2 = getenv("ALOG_MODULE");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "ALL_MODULE";
  }
  *(char **)(this + 0x4c) = pcVar2;
  pcVar2 = getenv("ALOG_FORMAT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "threadtime";
  }
  *(char **)(this + 0x50) = pcVar2;
  *(undefined4 *)(this + 0x450) = *(undefined4 *)(this + 0x44c);
  __android_log_print(3,&DAT_0001bc28,"logConfigInit log.cfg success\n");
  return 2;
}
