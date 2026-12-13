// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00335d6e
// 地址：0x335d6e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00335d6e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    FUN_00335ca2(*(undefined4 *)(param_1 + uVar1 * 8),param_1 + uVar1 * 8 + 4,1,param_3,param_4);
    FUN_00327af4(12000);
  }
  return;
}
