// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、strstr、strlen，使用字符串 "\t\r "，并访问全局量 DAT_000e3560，根据条件分支处理。
// 名称：FUN_000214c0
// 地址：0x214c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000214c0(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *__s;
  undefined4 *puVar7;
  char *__needle;

  __s = *(char **)(param_1 + 4);
  sVar1 = strspn(__s," \t\r\n");
  if (__s[sVar1] == '{') {
    iVar5 = 0;
    iVar6 = 0;
    puVar7 = &DAT_000e3560;
    do {
      __needle = (char *)*puVar7;
      iVar6 = iVar6 + 1;
      pcVar2 = strstr(__s,__needle);
      if (pcVar2 != (char *)0x0) {
        sVar1 = strlen(__needle);
        sVar3 = strspn(pcVar2 + sVar1," \t\r\n");
        if ((pcVar2 + sVar1)[sVar3] == ':') {
          iVar5 = iVar5 + 1;
        }
      }
      puVar7 = puVar7 + 1;
    } while (iVar6 != 5);
    if (iVar5 == 5) {
      uVar4 = 100;
    }
    else if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x32;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
