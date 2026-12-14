// 功能：do_once 起始原子操作：关中断并保存标志，检查 once 标志是否已置位，未置位返回 true 由调用者执行初始化，否则返回 false。
// 名称：__do_once_start
// 地址：0xc053d450
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __do_once_start(char *param_1,int *param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  *param_2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  if (*param_1 == '\0') {
    return 1;
  }
  return 0;
}
