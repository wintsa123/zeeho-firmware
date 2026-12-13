// 功能：构造 _State 对象。
// 名称：_State
// 地址：0x23b4a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>::_State(std::__detail::_State<char> const&) */

_State<char> * __thiscall std::__detail::_State<char>::_State(_State<char> *this,_State *param_1)

{
  int iVar1;
  function *pfVar2;
  void *pvVar3;
  function<bool(char)> *this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(this + 8) = uVar5;
  *(undefined4 *)(this + 0xc) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar4;
  iVar1 = _M_opcode((_State<char> *)param_1);
  if (iVar1 == 0xb) {
    pfVar2 = (function *)_M_get_matcher((_State<char> *)param_1);
    pvVar3 = (void *)FUN_002337b4(this + 8);
    this_00 = operator_new(0x10,pvVar3);
    function<bool(char)>::function(this_00,pfVar2);
  }
  return this;
}
