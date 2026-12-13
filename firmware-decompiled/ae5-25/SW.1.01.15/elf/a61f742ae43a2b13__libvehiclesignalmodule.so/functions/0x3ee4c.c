// 功能：功能未能确认；可见对 std::mutex::lock、std::__cxx11::string::string 的调用。
// 名称：AddMetadataEntry
// 地址：0x3ee4c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::AddMetadataEntry(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void Aws::Transfer::TransferHandle::AddMetadataEntry(string *param_1,string *param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  string *this;
  _Rb_tree_node_base *p_Var6;
  mutex *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  local_34 = (mutex *)(param_1 + 0x2a0);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 300);
  std::mutex::lock(local_34);
  p_Var4 = p_Var6;
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x130);
  while (p_Var5 != (_Rb_tree_node_base *)0x0) {
    bVar1 = std::operator<((string *)(p_Var5 + 0x10),param_2);
    if (bVar1) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      p_Var4 = p_Var5;
    }
    p_Var5 = p_Var2;
  }
  if ((p_Var6 != p_Var4) && (bVar1 = std::operator<(param_2,(string *)(p_Var4 + 0x10)), !bVar1))
  goto LAB_0003ef1e;
  p_Var2 = operator_new(0x40);
  this = (string *)(p_Var2 + 0x10);
  std::__cxx11::string::string(this,param_2);
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x30;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  if (p_Var6 == p_Var4) {
    if (*(int *)(param_1 + 0x13c) == 0) {
LAB_0003eee4:
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_get_insert_unique_pos((string *)&local_30);
      p_Var3 = p_Stack_2c;
      p_Var5 = local_30;
      goto LAB_0003eef2;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x138);
    bVar1 = std::operator<((string *)(p_Var3 + 0x10),this);
    if (!bVar1) goto LAB_0003eee4;
    if (p_Var3 == (_Rb_tree_node_base *)0x0) {
      p_Var4 = (_Rb_tree_node_base *)0x0;
      goto LAB_0003efce;
    }
LAB_0003eefa:
    if (p_Var6 == p_Var3) {
LAB_0003efc8:
      bVar1 = true;
    }
    else {
      bVar1 = std::operator<(this,(string *)(p_Var3 + 0x10));
    }
    std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var3,p_Var6);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
    p_Var4 = p_Var2;
  }
  else {
    bVar1 = std::operator<(this,(string *)(p_Var4 + 0x10));
    if (bVar1) {
      p_Var3 = p_Var4;
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x134);
      if (p_Var4 != *(_Rb_tree_node_base **)(param_1 + 0x134)) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        bVar1 = std::operator<((string *)(p_Var3 + 0x10),this);
        if (!bVar1) goto LAB_0003eee4;
        p_Var5 = (_Rb_tree_node_base *)0x0;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0003ef7c;
        p_Var3 = p_Var4;
        p_Var5 = p_Var4;
      }
LAB_0003eef2:
      p_Var4 = p_Var5;
      if (p_Var3 != (_Rb_tree_node_base *)0x0) {
        if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_0003eefa;
        goto LAB_0003efc8;
      }
    }
    else {
      bVar1 = std::operator<((string *)(p_Var4 + 0x10),this);
      if (bVar1) {
        p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x138);
        if (p_Var4 != *(_Rb_tree_node_base **)(param_1 + 0x138)) {
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          bVar1 = std::operator<(this,(string *)(p_Var3 + 0x10));
          if (bVar1) {
            if (*(int *)(p_Var4 + 0xc) == 0) {
              p_Var3 = p_Var4;
              p_Var5 = (_Rb_tree_node_base *)0x0;
            }
            else {
              p_Var5 = p_Var3;
            }
          }
          else {
            std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::_M_get_insert_unique_pos((string *)&local_30);
            p_Var3 = p_Stack_2c;
            p_Var5 = local_30;
          }
        }
LAB_0003ef7c:
        goto LAB_0003eef2;
      }
    }
LAB_0003efce:
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(p_Var2);
  }
LAB_0003ef1e:
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_34);
  return;
}
