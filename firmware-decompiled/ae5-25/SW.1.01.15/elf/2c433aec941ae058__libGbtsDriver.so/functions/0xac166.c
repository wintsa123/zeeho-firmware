// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ac166
// 地址：0xac166
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ac166(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = &DAT_000d5eb0;
  for (uVar1 = param_2 + 3U >> 2; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = *param_1 ^ uVar3;
    param_1 = param_1 + 1;
  }
  return;
}
