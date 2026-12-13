// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x361fa
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<std::iostream* ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<std::iostream* ()>
   const&) */

function<std::iostream*()> * __thiscall
std::function<std::iostream*()>::operator=(function<std::iostream*()> *this,function *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  function afStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  function(afStack_20);
  swap<std::_Any_data>((_Any_data *)afStack_20,(_Any_data *)this);
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_18;
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = local_14;
  local_18 = uVar1;
  local_14 = uVar2;
  _Function_base::~_Function_base((_Function_base *)afStack_20);
  return this;
}
