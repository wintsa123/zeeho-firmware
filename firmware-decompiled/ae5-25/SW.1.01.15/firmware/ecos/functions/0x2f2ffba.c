// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02f2ffba
// 地址：0x2f2ffba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f2ffba(int param_1,int param_2)

{
  int in_a5;
  undefined4 *in_t0;
  undefined1 *in_t1;
  undefined4 in_t8;

  if (in_a5 != param_1) {
    *in_t1 = (char)in_t8;
    if (in_a5 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_a5 == param_1) {
    *in_t0 = in_t8;
    return;
  }
  if (in_a5 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_a5 == param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
