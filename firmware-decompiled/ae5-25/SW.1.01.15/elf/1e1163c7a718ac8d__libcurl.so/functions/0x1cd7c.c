// 功能：功能未能确认。
// 名称：FUN_0001cd7c
// 地址：0x1cd7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_0001cd7c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + (param_2 + 0x48) * 4);
  bVar1 = 0;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x14) & 1;
  }
  return bVar1;
}
