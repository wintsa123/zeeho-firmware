// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fca8、__android_log_assert、valueFor，使用字符串 "WifiStateMachine"，并访问全局量 DAT_00027238，根据条件分支处理。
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
