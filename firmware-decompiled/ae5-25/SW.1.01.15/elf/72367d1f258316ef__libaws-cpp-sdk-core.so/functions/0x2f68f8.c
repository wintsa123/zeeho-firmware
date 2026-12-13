// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>
// 地址：0x2f68f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Block ** Aws::NewArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>(uint param_1,char *param_2)

{
  Block **ppBVar1;

  ppBVar1 = NewArray<Aws::External::tinyxml2::MemPoolT<40>::Block*>(param_1,param_2);
  return ppBVar1;
}
