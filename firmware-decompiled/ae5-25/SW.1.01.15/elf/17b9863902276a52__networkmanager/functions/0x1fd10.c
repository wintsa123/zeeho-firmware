// 功能：功能未能确认；可见对 __android_log_assert 的调用。
// 名称：FUN_0001fd10
// 地址：0x1fd10
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001fd10(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001fca8();
  if (iVar1 < 0) {
    iVar1 = __android_log_assert
                      (&DAT_00027238,"WifiStateMachine","%s: key not found",
                       "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = std::__cxx11::basic_string<char>; VALUE = network::WifiP2pDevice*]"
                      );
  }
  return iVar1 * 0x1c + *(int *)(param_1 + 4) + 0x18;
}
