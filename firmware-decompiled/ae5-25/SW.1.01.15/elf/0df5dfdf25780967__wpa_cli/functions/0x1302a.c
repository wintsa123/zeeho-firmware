// 功能：功能未能确认；可见查找字符串中的字符、向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0001302a
// 地址：0x1302a
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001302a(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *__s;
  int local_10e4;
  char acStack_10e0 [200];
  char acStack_1018 [4100];

  local_10e4 = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032188);
  if (param_1 != 0) {
    __s = acStack_1018;
    iVar1 = FUN_00015138(param_1,"INTERFACES",10,__s,&local_10e4,0);
    if (-1 < iVar1) {
      __s[local_10e4] = '\0';
      while (pcVar2 = strchr(__s,10), pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        uVar3 = snprintf(acStack_10e0,200,"ifname=%s",__s);
        if (uVar3 < 200) {
          FUN_00016adc(&PTR_LOOP_00032188,acStack_10e0);
        }
        __s = pcVar2 + 1;
      }
    }
  }
  return;
}
