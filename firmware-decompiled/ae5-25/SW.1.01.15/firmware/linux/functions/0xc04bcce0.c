// 功能：功能未能确认；lookup_ioctx 附近 0xc04bcd12 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：lookup_ioctx
// 地址：0xc04bcce0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 lookup_ioctx(undefined4 param_1)

{
  int iVar1;
  uint extraout_r2;
  int iVar2;
  undefined1 auStack_8c [128];

  iVar2 = *(int *)(*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) + 0x178);
  iVar1 = __get_user_4(param_1,*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x180);
  if ((iVar1 != 0) && (extraout_r2 < *(uint *)(iVar1 + 8))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}
