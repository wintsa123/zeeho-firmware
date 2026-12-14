// 功能：实现 _M_insert_unique<std::__cxx11::string>：设置、写入或发送数据；调用 _M_insert_unique<std::__cxx11::string >、_Rb_tree_decrement、memcmp、operator_new、_Rb_tree_insert_and_rebalance，操作全局量 LAB_0017819a、LAB_001781e0，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_unique<std::__cxx11::string>
// 地址：0x178128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::__cxx11::string >, bool>
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_insert_unique<std::__cxx11::string >(std::__cxx11::string&&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::_M_insert_unique<std::__cxx11::string>(string *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  undefined4 uVar3;
  undefined4 *in_r2;
  undefined4 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  size_t __n;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  void *__s2;
  void *__s1;
  _Rb_tree_node_base *local_30;

  p_Var5 = (_Rb_tree_node_base *)(in_r1 + 4);
  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var6 = p_Var5;
LAB_0017819a:
    local_30 = *(_Rb_tree_node_base **)(in_r1 + 0xc);
    if (local_30 == p_Var6) goto LAB_001781e0;
    p_Var2 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var6);
    uVar13 = in_r2[1];
    uVar12 = *(uint *)(p_Var2 + 0x14);
    __s2 = *(void **)(p_Var2 + 0x10);
    __s1 = (void *)*in_r2;
    local_30 = p_Var6;
    __n = uVar13;
    if (uVar12 <= uVar13) {
      __n = uVar12;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar13 = in_r2[1];
    p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      uVar12 = *(uint *)(p_Var2 + 0x14);
      __s2 = *(void **)(p_Var2 + 0x10);
      __n = uVar13;
      if (uVar12 <= uVar13) {
        __n = uVar12;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar13 - uVar12;
      }
      if (iVar1 < 0) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var6;
    }
    p_Var6 = p_Var2;
    local_30 = p_Var2;
    if (iVar1 < 0) goto LAB_0017819a;
  }
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar12 - uVar13;
  }
  if (iVar1 < 0) {
    if (local_30 != (_Rb_tree_node_base *)0x0) {
LAB_001781e0:
      if (p_Var5 == local_30) {
        bVar11 = true;
      }
      else {
        uVar12 = *(uint *)(local_30 + 0x14);
        uVar10 = in_r2[1];
        uVar13 = uVar10;
        if (uVar12 <= uVar10) {
          uVar13 = uVar12;
        }
        if ((uVar13 == 0) ||
           (iVar1 = memcmp((void *)*in_r2,*(void **)(local_30 + 0x10),uVar13), iVar1 == 0)) {
          iVar1 = uVar10 - uVar12;
        }
        bVar11 = SUB41((uint)iVar1 >> 0x1f,0);
      }
      p_Var6 = operator_new(0x28);
      puVar4 = in_r2 + 2;
      puVar7 = (undefined4 *)*in_r2;
      *(_Rb_tree_node_base **)(p_Var6 + 0x10) = p_Var6 + 0x18;
      if (puVar7 == puVar4) {
        uVar9 = in_r2[3];
        uVar3 = in_r2[4];
        *(undefined4 *)(p_Var6 + 0x18) = *puVar4;
        uVar8 = in_r2[5];
        *(undefined4 *)(p_Var6 + 0x1c) = uVar9;
        *(undefined4 *)(p_Var6 + 0x20) = uVar3;
        *(undefined4 *)(p_Var6 + 0x24) = uVar8;
      }
      else {
        uVar3 = in_r2[2];
        *(undefined4 **)(p_Var6 + 0x10) = puVar7;
        *(undefined4 *)(p_Var6 + 0x18) = uVar3;
      }
      uVar3 = in_r2[1];
      *in_r2 = puVar4;
      in_r2[1] = 0;
      *(undefined1 *)(in_r2 + 2) = 0;
      *(undefined4 *)(p_Var6 + 0x14) = uVar3;
      _Rb_tree_insert_and_rebalance(bVar11,p_Var6,local_30,p_Var5);
      iVar1 = *(int *)(in_r1 + 0x14);
      *(_Rb_tree_node_base **)param_1 = p_Var6;
      param_1[4] = (string)0x1;
      *(int *)(in_r1 + 0x14) = iVar1 + 1;
      return param_1;
    }
    p_Var2 = (_Rb_tree_node_base *)0x0;
  }
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = (string)0x0;
  return param_1;
}
