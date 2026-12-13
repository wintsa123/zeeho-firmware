// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：__destroy<ECSDKFrameWork::ECIconInfo*>
// 地址：0x27b18
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<ECSDKFrameWork::ECIconInfo*>(ECSDKFrameWork::ECIconInfo*,
   ECSDKFrameWork::ECIconInfo*) */

void std::_Destroy_aux<false>::__destroy<ECSDKFrameWork::ECIconInfo*>
               (ECIconInfo *param_1,ECIconInfo *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 8));
    }
  }
  return;
}
