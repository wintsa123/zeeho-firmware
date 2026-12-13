// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9e7e
// 地址：0x3f9e7e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f9e7e(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (param_2 == 0) {
    puVar1 = &DAT_7a380005;
  }
  else {
    puVar1 = &DAT_7a180001;
  }
  if ((&DAT_7a380012)[param_2] != '\0') {
    FUN_003f9e46(0x11,9,param_2);
    return 9;
  }
  if (((&DAT_7a380012)[param_2 == 0] == '\x03') || ((&DAT_7a380012)[param_2 == 0] == '\x02')) {
    if ((uint)*(byte *)(param_1 + 10) != (uint)(byte)puVar1[0x15]) {
      FUN_003f9e46(0x12,0x12,param_2,(uint)*(byte *)(param_1 + 10) << 1 | (uint)(byte)puVar1[0x15]);
      return 0x12;
    }
  }
  return 0;
}
