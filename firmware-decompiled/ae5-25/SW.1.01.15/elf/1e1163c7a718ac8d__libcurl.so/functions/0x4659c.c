// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0004659c
// 地址：0x4659c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004659c(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return;
  }
  pbVar3 = (byte *)(param_2 + -1);
  puVar1 = param_1;
  do {
    pbVar3 = pbVar3 + 1;
    puVar2 = puVar1 + 1;
    *puVar1 = (&DAT_0005edb0)[*pbVar3];
    if (*pbVar3 == 0) {
      return;
    }
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}
