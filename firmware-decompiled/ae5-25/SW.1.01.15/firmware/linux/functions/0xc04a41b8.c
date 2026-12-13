// 功能：功能未能确认；__fget 附近 0xc04a41dc 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__fget
// 地址：0xc04a41b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 __fget(uint param_1)

{
  undefined1 auStack_94 [128];

  if (param_1 < **(uint **)(*(int *)(*(int *)(((uint)(auStack_94 + 0x80) & 0xffffe000) + 0xc) +
                                    0x330) + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}
