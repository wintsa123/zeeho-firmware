// 功能：功能未能确认；检查 param_1 < 2；调用方含 0x8020640。
// 名称：FUN_08020626
// 地址：0x8020626
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_08020626(uint param_1)

{
  bool bVar1;
  char cVar2;

  if (param_1 < 2) {
    return '\0';
  }
  cVar2 = '\0';
  do {
    cVar2 = cVar2 + '\x01';
    bVar1 = 3 < param_1;
    param_1 = param_1 >> 1;
  } while (bVar1);
  return cVar2;
}
