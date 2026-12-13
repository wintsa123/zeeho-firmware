// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9ba6
// 地址：0x3f9ba6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_003f9ba6(int param_1,int param_2)

{
  int iVar1;

  iVar1 = thunk_EXT_FUN_b4031004();
  if (iVar1 == 0xf) {
    if ((param_1 < 0x17c00001) && (param_2 << 0x13 < 0)) {
      return 0xe;
    }
  }
  else if (((iVar1 == 0xb) && (param_1 < 0x170)) && (param_2 << 0x17 < 0)) {
    iVar1 = 10;
  }
  return iVar1;
}
