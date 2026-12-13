// 功能：功能未能确认；可见对 __android_log_assert 的调用。
// 名称：FUN_0001e604
// 地址：0x1e604
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001e604(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001e5d0();
  if (iVar1 < 0) {
    iVar1 = __android_log_assert
                      (&DAT_00025447,0,"%s: key not found",
                       "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = android::sp<resourcemanager::NodeResource>]"
                      );
  }
  return *(int *)(param_1 + 4) + iVar1 * 8 + 4;
}
