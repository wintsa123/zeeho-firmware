// 功能：功能未能确认；__get_user_1 附近 0xc052cfca 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__get_user_1
// 地址：0xc052cfbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0xc052cfc8) */

undefined4 __get_user_1(uint param_1,uint param_2)

{
  if (param_1 <= param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff2;
}
