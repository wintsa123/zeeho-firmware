// 功能：析构 SDKOptions 对象。
// 名称：~SDKOptions
// 地址：0x30bf0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::SDKOptions::~SDKOptions() */

SDKOptions * __thiscall Aws::SDKOptions::~SDKOptions(SDKOptions *this)

{
  _Function_base *this_00;
  _Function_base *p_Var1;

  p_Var1 = *(_Function_base **)(this + 0xf8);
  for (this_00 = *(_Function_base **)(this + 0xf4); p_Var1 != this_00; this_00 = this_00 + 0x10) {
    std::_Function_base::~_Function_base(this_00);
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf4));
  }
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xe0));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xd0));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xc0));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xb0));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0xa0));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x90));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x80));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x70));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x60));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x4c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x38));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x28));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x10));
  std::_Function_base::~_Function_base((_Function_base *)this);
  return this;
}
