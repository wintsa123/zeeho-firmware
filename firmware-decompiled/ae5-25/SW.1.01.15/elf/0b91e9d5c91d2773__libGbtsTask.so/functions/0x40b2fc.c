// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b2fc
// 地址：0x40b2fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040b2fc(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *param_1 = param_5;
  return;
}
