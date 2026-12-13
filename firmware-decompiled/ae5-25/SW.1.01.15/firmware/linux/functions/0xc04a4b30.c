// 功能：功能未能确认；sys_dup3 附近 0xc04a4b8c 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：sys_dup3
// 地址：0xc04a4b30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 sys_dup3(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_98 [128];

  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  if (param_1 == param_2 || (param_3 & 0xfff7ffff) != 0) {
    return 0xffffffea;
  }
  if ((param_2 < *(uint *)(*(int *)(iVar1 + 0x338) + 0x218)) &&
     (expand_files(*(undefined4 *)(iVar1 + 0x330)),
     param_1 < **(uint **)(*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x330
                                   ) + 0x10))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0xfffffff7;
}
