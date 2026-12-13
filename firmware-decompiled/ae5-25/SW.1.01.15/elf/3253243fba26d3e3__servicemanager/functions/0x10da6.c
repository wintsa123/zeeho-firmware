// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00010da6
// 地址：0x10da6
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010da6(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  ushort *puVar2;
  byte *pbVar3;

  if ((param_2 == (char *)0x0) || (sVar1 = strlen(param_2), 0x1fffffff < sVar1)) {
    FUN_00010cfc(param_1,0xffffffff);
    return;
  }
  FUN_00010cfc(param_1,sVar1);
  puVar2 = (ushort *)FUN_000107c0(param_1,(sVar1 + 1) * 2);
  if (puVar2 != (ushort *)0x0) {
    pbVar3 = (byte *)(param_2 + -1);
    while( true ) {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
      *puVar2 = (ushort)*pbVar3;
      puVar2 = puVar2 + 1;
    }
    *puVar2 = 0;
  }
  return;
}
