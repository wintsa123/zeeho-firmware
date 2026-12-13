// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411cb4
// 地址：0x411cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00411cb4(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x45) != '\x03') {
    DAT_78c40001 = 5;
  }
  if ((int)((uint)DAT_85dc001e << 0x1e) < 0) {
    if (*(char *)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x1f2) * 0x50 + 0x7c8004d) != '\0') {
      FUN_00419c4c();
    }
  }
  thunk_EXT_FUN_b4031006(param_1,param_2);
  return;
}
