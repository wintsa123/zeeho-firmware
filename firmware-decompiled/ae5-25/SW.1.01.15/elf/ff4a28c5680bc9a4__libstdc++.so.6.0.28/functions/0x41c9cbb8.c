// 功能：实现 operator.delete[]：清理、释放相关资源或注销对象；调用 operator_delete__，操作全局量 LAB_41c97028。
// 名称：operator.delete[]
// 地址：0x41c9cbb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator delete[](void*, std::align_val_t) */

void operator_delete__(void)

{
  (*(code *)&LAB_41c97028)();
  return;
}
