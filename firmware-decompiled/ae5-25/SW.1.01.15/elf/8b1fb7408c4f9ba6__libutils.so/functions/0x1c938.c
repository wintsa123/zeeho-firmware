// 功能：String8：追加 Path。
// 名称：appendPath
// 地址：0x1c938
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::appendPath(char const*) */

String8 * __thiscall android::String8::appendPath(String8 *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;

  if (*param_1 != '/') {
    if (*param_1 == '\0') {
      return this;
    }
    uVar6 = FUN_0001c214(*(undefined4 *)this);
    iVar4 = (int)uVar6;
    if (iVar4 != 0) {
      sVar1 = strlen((char *)((ulonglong)uVar6 >> 0x20));
      iVar2 = lockBuffer(this,sVar1 + iVar4 + 1);
      cVar3 = *(char *)(iVar2 + iVar4 + -1);
      bVar5 = cVar3 != '/';
      if (bVar5) {
        cVar3 = '/';
      }
      if (bVar5) {
        *(char *)(iVar2 + iVar4) = cVar3;
        iVar4 = iVar4 + 1;
      }
      memcpy((void *)(iVar2 + iVar4),param_1,sVar1 + 1);
      unlockBuffer(this,sVar1 + iVar4);
      return this;
    }
  }
  setPathName(this,param_1);
  return this;
}
