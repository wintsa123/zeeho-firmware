// 功能：实现 _M_get_insert_hint_unique_pos：设置、写入或发送数据；调用 memcmp、std::_Rb_tree_decrement、std::_Rb_tree_increment、_M_get_insert_unique_pos，操作全局量 LAB_0003c72c、LAB_0003c71e，根据条件分支处理，读写参数对象字段。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x3c640
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string*>,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string*> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string*> >, std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
         ::_M_get_insert_hint_unique_pos
                   (string *param_1,int param_2,_Rb_tree_node_base *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  void *__s2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *__s1;

  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    if (*(int *)(param_2 + 0x14) != 0) {
      param_3 = *(_Rb_tree_node_base **)(param_2 + 0x10);
      uVar4 = param_4[1];
      uVar5 = *(uint *)(param_3 + 0x14);
      uVar3 = uVar5;
      if (uVar4 <= uVar5) {
        uVar3 = uVar4;
      }
      if ((uVar3 == 0) ||
         (iVar1 = memcmp(*(void **)(param_3 + 0x10),(void *)*param_4,uVar3), iVar1 == 0)) {
        iVar1 = uVar5 - uVar4;
      }
      if (-1 < iVar1) goto LAB_0003c72c;
      goto LAB_0003c71e;
    }
    goto LAB_0003c72c;
  }
  uVar4 = param_4[1];
  uVar5 = *(uint *)(param_3 + 0x14);
  __s1 = (void *)*param_4;
  __s2 = *(void **)(param_3 + 0x10);
  uVar3 = uVar4;
  if (uVar5 <= uVar4) {
    uVar3 = uVar5;
  }
  if (uVar3 == 0) {
    if ((int)(uVar4 - uVar5) < 0) goto LAB_0003c6b2;
LAB_0003c694:
    iVar1 = uVar5 - uVar4;
  }
  else {
    iVar1 = memcmp(__s1,__s2,uVar3);
    if (iVar1 == 0) {
      iVar1 = uVar4 - uVar5;
    }
    if (iVar1 < 0) {
LAB_0003c6b2:
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) == param_3) {
LAB_0003c6e8:
        *(_Rb_tree_node_base **)param_1 = param_3;
        *(_Rb_tree_node_base **)(param_1 + 4) = param_3;
        return param_1;
      }
      iVar1 = std::_Rb_tree_decrement(param_3);
      uVar5 = *(uint *)(iVar1 + 0x14);
      uVar3 = uVar4;
      if (uVar5 <= uVar4) {
        uVar3 = uVar5;
      }
      if ((uVar3 == 0) || (iVar2 = memcmp(*(void **)(iVar1 + 0x10),__s1,uVar3), iVar2 == 0)) {
        iVar2 = uVar5 - uVar4;
      }
      if (iVar2 < 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *(undefined4 *)param_1 = 0;
          *(int *)(param_1 + 4) = iVar1;
          return param_1;
        }
        goto LAB_0003c6e8;
      }
      goto LAB_0003c72c;
    }
    iVar1 = memcmp(__s2,__s1,uVar3);
    if (iVar1 == 0) goto LAB_0003c694;
  }
  if (iVar1 < 0) {
    if (*(_Rb_tree_node_base **)(param_2 + 0x10) == param_3) {
LAB_0003c71e:
      *(_Rb_tree_node_base **)(param_1 + 4) = param_3;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    iVar1 = std::_Rb_tree_increment(param_3);
    uVar5 = *(uint *)(iVar1 + 0x14);
    uVar3 = uVar4;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5;
    }
    if ((uVar3 == 0) || (iVar2 = memcmp(__s1,*(void **)(iVar1 + 0x10),uVar3), iVar2 == 0)) {
      iVar2 = uVar4 - uVar5;
    }
    if (-1 < iVar2) {
LAB_0003c72c:
      _M_get_insert_unique_pos(param_1);
      return param_1;
    }
    if (*(int *)(param_3 + 0xc) == 0) {
      *(undefined4 *)param_1 = 0;
      *(_Rb_tree_node_base **)(param_1 + 4) = param_3;
    }
    else {
      *(int *)param_1 = iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
  }
  else {
    *(_Rb_tree_node_base **)param_1 = param_3;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
