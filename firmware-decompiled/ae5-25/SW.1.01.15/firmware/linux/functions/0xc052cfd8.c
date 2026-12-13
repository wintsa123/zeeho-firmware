// 功能：功能未能确认；__get_user_2 附近 0xc052cfe6 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__get_user_2
// 地址：0xc052cfd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 __get_user_2(int param_1,uint param_2)

{
  if (param_1 != -1 && param_1 + 1U <= param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff2;
}
