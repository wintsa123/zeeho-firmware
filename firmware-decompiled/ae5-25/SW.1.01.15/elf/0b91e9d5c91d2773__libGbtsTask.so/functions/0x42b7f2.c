// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042b7f2
// 地址：0x42b7f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b7f2(int *param_1)

{
  char cVar1;

  if (*param_1 == 0x100) {
    (*_DAT_5ba80001)(0xb);
    while( true ) {
      if ((uint)DAT_1aa40005 < (uint)DAT_1aa40006) {
        cVar1 = '\b' - DAT_1aa40006;
      }
      else {
        cVar1 = -DAT_1aa40006;
      }
      if ((char)(DAT_1aa40005 + cVar1) < '\x01') break;
      FUN_0042ac72(*(undefined4 *)((uint)DAT_1aa40006 * 4 + 0x1aa40009));
      DAT_1aa40007 = DAT_1aa40007 + -1;
      DAT_1aa40006 = DAT_1aa40006 + 1 & 7;
    }
    (*_DAT_1aa00001)(0xb,_DAT_5ba80001);
    (*_DAT_1aa00001)(0xb);
  }
  return;
}
