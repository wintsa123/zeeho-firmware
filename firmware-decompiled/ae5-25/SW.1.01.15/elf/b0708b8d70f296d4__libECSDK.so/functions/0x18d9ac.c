// 功能：功能未能确认；可见对 fclose、FileErrorAddResult 的调用。
// 名称：FileClose
// 地址：0x18d9ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileClose() */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileClose(FilePos *this)

{
  int iVar1;

  if (*(FILE **)this == (FILE *)0x0) {
    return 0;
  }
  iVar1 = fclose(*(FILE **)this);
  if (iVar1 != 0) {
    FileErrorAddResult(this);
  }
  *(undefined4 *)this = 0;
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffffff8f;
  return 1;
}
