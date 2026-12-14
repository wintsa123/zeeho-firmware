// 功能：汇总当前配置所依赖的诊断使能条件。经各描述符第二字节索引 0x2000072c，任一为零即返回零，空表或全有效返回 1。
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

  // 没有依赖条件时直接通过，存在依赖时逐一检查 0x8013f6c 写入的状态。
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
