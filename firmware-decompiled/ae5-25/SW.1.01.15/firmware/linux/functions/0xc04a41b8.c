// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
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
