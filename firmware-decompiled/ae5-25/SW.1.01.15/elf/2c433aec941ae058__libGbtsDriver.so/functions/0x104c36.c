// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00104c36
// 地址：0x104c36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00104c36(int param_1)

{
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 4) = 2;
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
