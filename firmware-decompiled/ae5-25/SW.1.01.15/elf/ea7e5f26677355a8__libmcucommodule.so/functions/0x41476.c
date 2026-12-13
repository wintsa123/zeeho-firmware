// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// 名称：getFileName
// 地址：0x41476
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::getFileName(char const*, char*) */

void __thiscall MCUCOMModule::getFileName(MCUCOMModule *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t __n;

  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  __n = strlen(pcVar1 + 1);
  memcpy(param_2,pcVar1 + 1,__n);
  return;
}
