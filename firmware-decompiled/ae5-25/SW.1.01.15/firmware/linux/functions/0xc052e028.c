// 功能：功能未能确认；__put_user_8 附近 0xc052e038 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__put_user_8
// 地址：0xc052e028
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 __put_user_8(uint param_1,uint param_2)

{
  if (param_1 < 0xfffffff9 && param_1 + 7 <= param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff2;
}
