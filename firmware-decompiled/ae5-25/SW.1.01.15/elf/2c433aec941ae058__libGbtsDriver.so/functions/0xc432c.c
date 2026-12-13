// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c432c
// 地址：0xc432c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000c432c(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = func_0xffff7dd0(0x3e,0xd);
  if (iVar1 == 0) {
    return 7;
  }
  *(undefined1 *)(iVar1 + 2) = 6;
  *(undefined2 *)(iVar1 + 3) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(iVar1 + 5) = *param_2;
  *(undefined2 *)(iVar1 + 7) = param_2[1];
  *(undefined2 *)(iVar1 + 9) = param_2[2];
  *(undefined2 *)(iVar1 + 0xb) = param_2[3];
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x4000;
  FUN_000433e0();
  return 0;
}
