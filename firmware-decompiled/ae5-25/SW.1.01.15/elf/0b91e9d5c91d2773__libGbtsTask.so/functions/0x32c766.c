// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032c766
// 地址：0x32c766
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032c766(char *param_1)

{
  char cVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0xfffffffa;
  }
  if (*param_1 == '\0') {
    return 0xfffffffa;
  }
  iVar2 = FUN_00327f28(param_1,0x68c4c789);
  if (iVar2 == 0) {
    return 0xfffffffa;
  }
  cVar1 = *(char *)(iVar2 + 0x12);
  if (cVar1 == ',') {
    iVar2 = FUN_00327b44();
    if (iVar2 < 1) {
      return 0xfffffffa;
    }
    FUN_00328010(*_DAT_6f28c784,0x68b8c79d,0x9738c794);
    return 0xfffffffa;
  }
  if (cVar1 == '1') {
    return 1;
  }
  if (cVar1 == '0') {
    return 2;
  }
  if (cVar1 == '5') {
    return 5;
  }
  return 0;
}
