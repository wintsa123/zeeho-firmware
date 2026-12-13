// 功能：String8：读取 Utf32Length。
// 名称：getUtf32Length
// 地址：0x1c720
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getUtf32Length() const */

int __thiscall android::String8::getUtf32Length(String8 *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *extraout_r3;
  byte *pbVar5;

  iVar1 = FUN_0001c214(*(undefined4 *)this);
  if (extraout_r3 == (byte *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = 0;
      for (pbVar5 = extraout_r3; pbVar5 < extraout_r3 + iVar1; pbVar5 = pbVar5 + iVar4) {
        if ((char)*pbVar5 < '\0') {
          iVar4 = 1;
          for (uVar3 = 0x40; (*pbVar5 & uVar3) != 0; uVar3 = (int)uVar3 >> 1) {
            iVar4 = iVar4 + 1;
          }
        }
        else {
          iVar4 = 1;
        }
        iVar2 = iVar2 + 1;
      }
    }
  }
  return iVar2;
}
