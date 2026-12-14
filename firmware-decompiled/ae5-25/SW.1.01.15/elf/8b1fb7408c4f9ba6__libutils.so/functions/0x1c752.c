// 功能：实现 getUtf32：查询、读取或获取所需数据；调用 android::String8::getUtf32、FUN_0001c214、FUN_0001d874，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：getUtf32
// 地址：0x1c752
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getUtf32(char32_t*) const */

void __thiscall android::String8::getUtf32(String8 *this,wchar32 *param_1)

{
  int *piVar1;
  undefined4 *extraout_r2;
  uint extraout_r3;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  int iStack_14;

  iStack_14 = FUN_0001c214(*(undefined4 *)this,param_1,param_1);
  piVar1 = &iStack_14;
  if (((extraout_r3 != 0) && (iStack_14 != 0)) && (extraout_r2 != (undefined4 *)0x0)) {
    uVar4 = extraout_r3 + iStack_14;
    uVar2 = extraout_r3;
    puVar3 = extraout_r2;
    while (uVar2 < uVar4) {
      uVar5 = FUN_0001d874(uVar2,piVar1);
      piVar1 = (int *)((ulonglong)uVar5 >> 0x20);
      uVar2 = uVar2 + iStack_14;
      *puVar3 = (int)uVar5;
      puVar3 = puVar3 + 1;
    }
    *puVar3 = 0;
  }
  return;
}
