// 功能：功能未能确认；可见对 DAT_41e6402c 执行掩码为 2 的按位或操作。
// 名称：authnone_create
// 地址：0x41e1eed0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authnone_create(void)

{
  if (DAT_41e6467c == 0) {
    if (DAT_41e6402c == 0) {
      FUN_41e1ee68();
      DAT_41e6402c = DAT_41e6402c | 2;
    }
  }
  else {
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e6402c,0x41e1ee69);
  }
  return (AUTH *)&DAT_41e63fec;
}
