// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003bd684
// 地址：0x3bd684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003bd684(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)&DAT_5eb0bd10;
  for (uVar1 = param_2 + 3U >> 2; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = *param_1 ^ uVar3;
    param_1 = param_1 + 1;
  }
  return;
}
