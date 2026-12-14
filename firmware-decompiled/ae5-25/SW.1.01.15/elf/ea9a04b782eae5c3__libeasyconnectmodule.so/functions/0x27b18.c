// 功能：析构 ECIconInfo 区间：按 0x14 字节步长遍历 [param_1, param_2)，释放每个元素 +8 偏移处指向的堆内存。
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
