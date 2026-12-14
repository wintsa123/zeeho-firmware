// 功能：在指定协议族的 logger 表中按名称查找：先查主 logger 再查备选 logger，用 strncasecmp 与 logger 名称前缀比较，命中返回 logger 指针。
// 名称：__find_logger
// 地址：0xc064a054
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __find_logger(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;

  puVar3 = *(undefined4 **)(&DAT_c08019a8 + param_1 * 8);
  if (puVar3 != (undefined4 *)0x0) {
    pcVar4 = (char *)*puVar3;
    sVar1 = strlen(pcVar4);
    iVar2 = strncasecmp(param_2,pcVar4,sVar1);
    if (iVar2 == 0) {
      return puVar3;
    }
  }
  puVar3 = *(undefined4 **)(&DAT_c08019ac + param_1 * 8);
  if (puVar3 != (undefined4 *)0x0) {
    pcVar4 = (char *)*puVar3;
    sVar1 = strlen(pcVar4);
    iVar2 = strncasecmp(param_2,pcVar4,sVar1);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}
