// 功能：实现 toUpper：处理相关业务逻辑；调用 android::String8::toUpper、FUN_0001c214、lockBuffer、toupper、unlockBuffer，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toUpper
// 地址：0x1c708
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::toUpper() */

void android::String8::toUpper(void)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 *in_r0;
  int iVar3;
  uint uVar4;
  int extraout_r2;
  String8 *this;
  byte *pbVar5;
  undefined8 uVar6;

  iVar3 = FUN_0001c214(*in_r0);
  uVar6 = FUN_0001c214(*(undefined4 *)this);
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  if (uVar1 <= uVar4) {
    return;
  }
  if (uVar1 < uVar4 + extraout_r2) {
    iVar3 = uVar1 - uVar4;
  }
  pbVar2 = (byte *)lockBuffer(this,uVar1);
  pbVar5 = pbVar2 + iVar3;
  for (; pbVar2 != pbVar5; pbVar2 = pbVar2 + 1) {
    iVar3 = toupper((uint)*pbVar2);
    *pbVar2 = (byte)iVar3;
  }
  unlockBuffer(this,uVar1);
  return;
}
