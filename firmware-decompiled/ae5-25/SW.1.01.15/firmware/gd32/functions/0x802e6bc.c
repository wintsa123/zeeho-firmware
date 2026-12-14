// 功能：功能未能确认；根据记录计数遍历配置项并合并返回标志，具体标志含义待核。
// 名称：FUN_0802e6bc
// 地址：0x802e6bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0802e6bc(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;

  if (DAT_20000008 == '\0') {
    return '\x01';
  }
  piVar3 = (int *)(_DAT_2000000c + -4);
  do {
    piVar3 = piVar3 + 1;
    cVar1 = (&DAT_2000072c)[*(byte *)(*piVar3 + 1)];
    cVar2 = cVar1;
    if (cVar1 != '\0') {
      cVar2 = '\x01';
    }
  } while ((piVar3 != (int *)(_DAT_2000000c + (uint)(byte)(DAT_20000008 - 1) * 4)) &&
          (cVar2 = cVar1, cVar1 != '\0'));
  return cVar2;
}
