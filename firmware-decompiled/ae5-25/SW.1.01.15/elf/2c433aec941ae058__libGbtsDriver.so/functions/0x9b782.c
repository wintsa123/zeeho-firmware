// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0009b782
// 地址：0x9b782
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0009b782(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = func_0x0000b862(*(undefined2 *)(param_2 + 3),1);
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
