// 功能：实现 startsWith：处理相关业务逻辑；调用 android::String16::startsWith、strlen16、FUN_0001c9ee、strncmp16，根据条件分支处理，返回处理结果。
// 名称：startsWith
// 地址：0x1ce1a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::startsWith(char16_t const*) const */

bool android::String16::startsWith(wchar16 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;

  uVar4 = strlen16();
  uVar2 = FUN_0001c9ee(*(undefined4 *)param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (uVar2 < extraout_r2) {
    bVar1 = false;
  }
  else {
    iVar3 = strncmp16(extraout_r3);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
