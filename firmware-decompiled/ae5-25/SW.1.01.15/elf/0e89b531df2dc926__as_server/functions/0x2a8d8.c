// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0002aa38，根据条件分支处理。
// 名称：FUN_0002a8d8
// 地址：0x2a8d8
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_0002a8d8(int *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  size_t sVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  void *__s2;
  uint uVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  _Rb_tree_node_base *unaff_r10;
  _Rb_tree_node_base *unaff_r11;
  size_t local_2c [2];

  p_Var2 = operator_new(0x2c);
  p_Var10 = (_Rb_tree_node_base *)*param_3;
  p_Var6 = p_Var2 + 0x18;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var6;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    sVar3 = strlen((char *)p_Var10);
    local_2c[0] = sVar3;
    if (sVar3 < 0x10) {
      p_Var7 = p_Var6;
      if (sVar3 == 1) {
        p_Var2[0x18] = *p_Var10;
      }
      else if (sVar3 != 0) {
        goto LAB_0002aa38;
      }
    }
    else {
      p_Var7 = (_Rb_tree_node_base *)
               std::__cxx11::string::_M_create((uint *)(p_Var2 + 0x10),(uint)local_2c);
      *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var7;
      *(size_t *)(p_Var2 + 0x18) = local_2c[0];
LAB_0002aa38:
      memcpy(p_Var7,p_Var10,sVar3);
      p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    }
    *(size_t *)(p_Var2 + 0x14) = local_2c[0];
    p_Var7[local_2c[0]] = (_Rb_tree_node_base)0x0;
    unaff_r11 = (_Rb_tree_node_base *)(param_2 + 4);
    p_Var10 = *(_Rb_tree_node_base **)(param_2 + 8);
    p_Var2[0x28] = *(_Rb_tree_node_base *)(param_3 + 1);
    if (p_Var10 == (_Rb_tree_node_base *)0x0) {
      unaff_r10 = unaff_r11;
LAB_0002a9c8:
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) != unaff_r10) {
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(unaff_r10);
        uVar11 = *(uint *)(p_Var2 + 0x14);
        p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
        uVar8 = *(uint *)(p_Var10 + 0x14);
        __s2 = *(void **)(p_Var10 + 0x10);
        sVar3 = uVar8;
        if (uVar11 <= uVar8) {
          sVar3 = uVar11;
        }
        goto LAB_0002a98e;
      }
    }
    else {
      p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
      uVar11 = *(uint *)(p_Var2 + 0x14);
      while( true ) {
        __s2 = *(void **)(p_Var10 + 0x10);
        uVar8 = *(uint *)(p_Var10 + 0x14);
        sVar3 = uVar11;
        if (uVar8 <= uVar11) {
          sVar3 = uVar8;
        }
        if ((sVar3 == 0) || (iVar4 = memcmp(p_Var7,__s2,sVar3), iVar4 == 0)) {
          iVar4 = uVar11 - uVar8;
        }
        if (iVar4 < 0) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 8);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
        }
        if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
        p_Var10 = p_Var5;
      }
      unaff_r10 = p_Var10;
      if (iVar4 < 0) goto LAB_0002a9c8;
LAB_0002a98e:
      if ((sVar3 == 0) || (iVar4 = memcmp(__s2,p_Var7,sVar3), iVar4 == 0)) {
        iVar4 = uVar8 - uVar11;
      }
      if (-1 < iVar4) {
LAB_0002a9a6:
        if (p_Var7 != p_Var6) {
          operator_delete(p_Var7);
        }
        operator_delete(p_Var2);
        *param_1 = (int)p_Var10;
        *(undefined1 *)(param_1 + 1) = 0;
        return param_1;
      }
      if (unaff_r10 == (_Rb_tree_node_base *)0x0) {
        p_Var10 = (_Rb_tree_node_base *)0x0;
        goto LAB_0002a9a6;
      }
    }
    if (unaff_r11 == unaff_r10) {
      bVar1 = true;
      goto LAB_0002aa0a;
    }
  }
  uVar9 = *(uint *)(p_Var2 + 0x14);
  uVar8 = *(uint *)(unaff_r10 + 0x14);
  uVar11 = uVar9;
  if (uVar8 <= uVar9) {
    uVar11 = uVar8;
  }
  if ((uVar11 == 0) ||
     (iVar4 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(unaff_r10 + 0x10),uVar11), iVar4 == 0)) {
    iVar4 = uVar9 - uVar8;
  }
  bVar1 = SUB41((uint)iVar4 >> 0x1f,0);
LAB_0002aa0a:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,unaff_r10,unaff_r11);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  return param_1;
}
