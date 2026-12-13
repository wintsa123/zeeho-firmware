// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00336c3a
// 地址：0x336c3a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00336c3a(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  while (param_3 != 0) {
    uVar1 = param_3 - 1;
    *(char *)(param_2 + uVar1 * 2 + 1) =
         (char)((ushort)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2) >> 8);
    *(char *)(param_2 + uVar1 * 2) = (char)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2);
    param_3 = uVar1 & 0xff;
  }
  return;
}
