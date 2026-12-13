// 功能：String8：读取 Utf32At。
// 名称：getUtf32At
// 地址：0x1c736
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getUtf32At(unsigned int, unsigned int*) const */

int __thiscall android::String8::getUtf32At(String8 *this,uint param_1,uint *param_2)

{
  int *extraout_r3;
  int *piVar1;
  int iVar2;
  int iStack_18;
  uint uStack_14;

  iVar2 = *(int *)this;
  uStack_14 = FUN_0001c214(iVar2,param_1,param_2,param_2);
  if (param_1 < uStack_14) {
    piVar1 = extraout_r3;
    if (extraout_r3 == (int *)0x0) {
      piVar1 = &iStack_18;
    }
    iStack_18 = iVar2;
    iVar2 = FUN_0001d874(iVar2 + param_1,&uStack_14);
    if (-1 < iVar2) {
      *piVar1 = uStack_14 + param_1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
