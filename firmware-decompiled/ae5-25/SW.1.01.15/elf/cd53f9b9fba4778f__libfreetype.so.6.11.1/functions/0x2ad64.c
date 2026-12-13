// 功能：功能未能确认；可见对 FT_Stream_Seek、FT_Stream_EnterFrame 的调用。
// 名称：FUN_0002ad64
// 地址：0x2ad64
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002ad64(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  short local_1e;
  undefined1 auStack_1c [8];

  iVar1 = FT_Stream_Seek(param_1,0);
  if ((((iVar1 != 0) || (iVar1 = FUN_000294f8(param_1,&local_1e,auStack_1c), iVar1 != 0)) ||
      ((local_1e != -0x7fff && (iVar1 = FT_Stream_Seek(param_1,0), iVar1 != 0)))) ||
     (iVar1 = FT_Stream_EnterFrame(param_1,param_3), iVar1 != 0)) {
    return iVar1;
  }
  iVar2 = memcmp(*(void **)(param_1 + 0x20),param_2,param_3);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 2;
  }
  FT_Stream_ExitFrame(param_1);
  return iVar1;
}
