// 功能：为 Qt 元类型实例创建存储并初始化。
// 名称：Create
// 地址：0x2cf52
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int, std::allocator<int> >,
   true>::Create(void const*) */

vector<int,std::allocator<int>> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int,std::allocator<int>>,true>::Create
          (void *param_1)

{
  vector<int,std::allocator<int>> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0xc);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    this = operator_new(0xc);
    std::vector<int,std::allocator<int>>::vector(this,param_1);
  }
  return this;
}
