// 功能：构造 _List_node_header 对象。
// 名称：_List_node_header
// 地址：0x191afc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_header::_List_node_header(std::__detail::_List_node_header&&) */

_List_node_header * __thiscall
std::__detail::_List_node_header::_List_node_header
          (_List_node_header *this,_List_node_header *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  piVar1 = (int *)_M_base(param_1);
  iVar4 = *piVar1;
  iVar2 = _M_base(param_1);
  if (iVar4 == iVar2) {
    *(_List_node_header **)(this + 4) = this;
    *(undefined4 *)this = *(undefined4 *)(this + 4);
  }
  else {
    puVar5 = *(undefined4 **)(this + 4);
    uVar3 = _M_base(this);
    *puVar5 = uVar3;
    *(undefined4 *)(*(int *)this + 4) = *puVar5;
    _M_init(param_1);
  }
  return this;
}
