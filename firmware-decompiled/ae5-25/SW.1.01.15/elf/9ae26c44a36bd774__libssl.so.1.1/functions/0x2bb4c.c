// 功能：功能未能确认；可见调用方 d2i_SSL_SESSION。
// 名称：FUN_0002bb4c
// 地址：0x2bb4c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002bb4c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_50 [12];
  undefined4 local_44;

  local_44 = param_1;
  iVar1 = FUN_000366b8(auStack_50,&DAT_000727fc,5);
  if ((iVar1 == 0) && (iVar1 = FUN_000366b8(auStack_50,&DAT_000729bc,0xa4), iVar1 == 0)) {
    FUN_000366b8(auStack_50,&DAT_0007293c,2);
  }
  return;
}
