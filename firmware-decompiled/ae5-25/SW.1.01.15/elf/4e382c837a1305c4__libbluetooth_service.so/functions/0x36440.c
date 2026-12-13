// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
// 地址：0x36440
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
     ::
     _M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
               (pair_conflict *param_1)

{
  _M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
            (param_1);
  return;
}
