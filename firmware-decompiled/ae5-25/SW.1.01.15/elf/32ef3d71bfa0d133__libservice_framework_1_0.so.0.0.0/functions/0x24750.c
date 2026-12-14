// 功能：实现 do_copy：复制、移动或整理数据；操作全局量 LAB_0002106c，返回处理结果。
// 名称：do_copy
// 地址：0x24750
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, unsigned int> >::do_copy(void*,
   void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>>::do_copy
          (SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>> *this,void *param_1,
          void *param_2,uint param_3)

{
  (*(code *)&LAB_0002106c)(param_1,param_2,param_3 << 3);
  return;
}
