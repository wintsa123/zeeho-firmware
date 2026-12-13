// 功能：功能未能确认；可见对 FT_Stream_Seek、FT_Stream_Read 的调用。
// 名称：FUN_0004c948
// 地址：0x4c948
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004c948(undefined4 param_1)

{
  int iVar1;
  char local_c;
  char local_b;

  iVar1 = FT_Stream_Seek(param_1,0);
  if ((iVar1 == 0) && (iVar1 = FT_Stream_Read(param_1,&local_c,2), iVar1 == 0)) {
    if (local_c == '\x1f') {
      iVar1 = 0;
      if (local_b != -99) {
        iVar1 = 3;
      }
      return iVar1;
    }
    iVar1 = 3;
  }
  return iVar1;
}
