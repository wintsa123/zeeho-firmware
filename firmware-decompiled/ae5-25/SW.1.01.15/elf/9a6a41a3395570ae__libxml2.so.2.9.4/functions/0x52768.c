// 功能：功能未能确认；可见对 xmlNewMutex、getenv 的调用。
// 名称：xmlInitMemory
// 地址：0x52768
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlInitMemory(void)

{
  char *pcVar1;
  undefined4 uVar2;

  if (DAT_000f70e0 == 0) {
    DAT_000f70e0 = 1;
    DAT_000f70d0 = xmlNewMutex();
    pcVar1 = getenv("XML_MEM_BREAKPOINT");
    if (pcVar1 != (char *)0x0) {
      __isoc99_sscanf(pcVar1,&DAT_000c7c00,&DAT_000f70c8);
    }
    pcVar1 = getenv("XML_MEM_TRACE");
    uVar2 = 0;
    if (pcVar1 != (char *)0x0) {
      __isoc99_sscanf(pcVar1,&DAT_000c7c14,&DAT_000f70cc);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
