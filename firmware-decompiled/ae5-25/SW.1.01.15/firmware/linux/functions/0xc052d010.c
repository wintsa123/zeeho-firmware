// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：__get_user_8
// 地址：0xc052d010
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 __get_user_8(uint param_1,uint param_2)

{
  if (param_1 < 0xfffffff9 && param_1 + 7 <= param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff2;
}
