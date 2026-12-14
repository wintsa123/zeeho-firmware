// 功能：实现 _Rb_tree_insert_and_rebalance：设置、写入或发送数据；调用 std::_Rb_tree_insert_and_rebalance，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Rb_tree_insert_and_rebalance
// 地址：0x237f98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_insert_and_rebalance(bool, std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base&) */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;

  *(_Rb_tree_node_base **)(param_2 + 4) = param_3;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)param_2 = 0;
  if (param_1) {
    *(_Rb_tree_node_base **)(param_3 + 8) = param_2;
    if (param_4 == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
      *(_Rb_tree_node_base **)(param_4 + 0xc) = param_2;
    }
    else if (*(_Rb_tree_node_base **)(param_4 + 8) == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
    }
  }
  else {
    *(_Rb_tree_node_base **)(param_3 + 0xc) = param_2;
    if (*(_Rb_tree_node_base **)(param_4 + 0xc) == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 0xc) = param_2;
    }
  }
  p_Var6 = *(_Rb_tree_node_base **)(param_4 + 4);
  while( true ) {
    if (param_2 == p_Var6) {
      *(undefined4 *)param_2 = 1;
      return;
    }
    p_Var1 = *(_Rb_tree_node_base **)(param_2 + 4);
    if (*(int *)p_Var1 != 0) break;
    p_Var3 = *(_Rb_tree_node_base **)(p_Var1 + 4);
    p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    if (p_Var1 == p_Var4) {
      piVar9 = *(int **)(p_Var3 + 0xc);
      if ((piVar9 == (int *)0x0) || (*piVar9 != 0)) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
        p_Var6 = p_Var1;
        p_Var8 = p_Var7;
        if (p_Var7 == param_2) {
          iVar2 = *(int *)(param_2 + 8);
          *(int *)(p_Var1 + 0xc) = iVar2;
          p_Var6 = p_Var3;
          if (iVar2 != 0) {
            *(_Rb_tree_node_base **)(iVar2 + 4) = p_Var1;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var1 + 4);
          }
          *(_Rb_tree_node_base **)(param_2 + 4) = p_Var6;
          if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 4)) {
            *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
          }
          else {
            iVar2 = *(int *)(p_Var1 + 4);
            if (p_Var1 == *(_Rb_tree_node_base **)(iVar2 + 8)) {
              *(_Rb_tree_node_base **)(iVar2 + 8) = param_2;
            }
            else {
              *(_Rb_tree_node_base **)(iVar2 + 0xc) = param_2;
            }
          }
          *(_Rb_tree_node_base **)(param_2 + 8) = p_Var1;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 8);
          *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
          p_Var8 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
          param_2 = p_Var1;
          p_Var4 = p_Var7;
        }
        *(undefined4 *)p_Var4 = 1;
        *(undefined4 *)p_Var3 = 0;
        *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var8;
        if (p_Var8 != (_Rb_tree_node_base *)0x0) {
          *(_Rb_tree_node_base **)(p_Var8 + 4) = p_Var3;
        }
        *(undefined4 *)(p_Var6 + 4) = *(undefined4 *)(p_Var3 + 4);
        if (p_Var3 == *(_Rb_tree_node_base **)(param_4 + 4)) {
          *(_Rb_tree_node_base **)(param_4 + 4) = p_Var6;
        }
        else {
          iVar2 = *(int *)(p_Var3 + 4);
          if (p_Var3 == *(_Rb_tree_node_base **)(iVar2 + 0xc)) {
            *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var6;
          }
          else {
            *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var6;
          }
        }
        *(_Rb_tree_node_base **)(p_Var6 + 0xc) = p_Var3;
        *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var6;
        p_Var6 = *(_Rb_tree_node_base **)(param_4 + 4);
      }
      else {
        *(undefined4 *)p_Var1 = 1;
        *piVar9 = 1;
        *(undefined4 *)p_Var3 = 0;
        param_2 = p_Var3;
      }
    }
    else if ((p_Var4 == (_Rb_tree_node_base *)0x0) || (*(int *)p_Var4 != 0)) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var1 + 8);
      p_Var6 = p_Var1;
      if (p_Var4 == param_2) {
        iVar2 = *(int *)(param_2 + 0xc);
        *(int *)(p_Var1 + 8) = iVar2;
        if (iVar2 == 0) {
          p_Var6 = p_Var3;
        }
        else {
          *(_Rb_tree_node_base **)(iVar2 + 4) = p_Var1;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var1 + 4);
        }
        *(_Rb_tree_node_base **)(param_2 + 4) = p_Var6;
        if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 4)) {
          *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
        }
        else {
          iVar2 = *(int *)(p_Var1 + 4);
          if (p_Var1 == *(_Rb_tree_node_base **)(iVar2 + 0xc)) {
            *(_Rb_tree_node_base **)(iVar2 + 0xc) = param_2;
          }
          else {
            *(_Rb_tree_node_base **)(iVar2 + 8) = param_2;
          }
        }
        *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var1;
        *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
        p_Var6 = p_Var4;
        param_2 = p_Var1;
      }
      iVar5 = *(int *)(p_Var3 + 0xc);
      *(undefined4 *)p_Var6 = 1;
      *(undefined4 *)p_Var3 = 0;
      iVar2 = *(int *)(iVar5 + 8);
      *(int *)(p_Var3 + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(_Rb_tree_node_base **)(iVar2 + 4) = p_Var3;
      }
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(p_Var3 + 4);
      if (p_Var3 == *(_Rb_tree_node_base **)(param_4 + 4)) {
        *(int *)(param_4 + 4) = iVar5;
      }
      else {
        iVar2 = *(int *)(p_Var3 + 4);
        if (p_Var3 == *(_Rb_tree_node_base **)(iVar2 + 8)) {
          *(int *)(iVar2 + 8) = iVar5;
        }
        else {
          *(int *)(iVar2 + 0xc) = iVar5;
        }
      }
      *(_Rb_tree_node_base **)(iVar5 + 8) = p_Var3;
      *(int *)(p_Var3 + 4) = iVar5;
      p_Var6 = *(_Rb_tree_node_base **)(param_4 + 4);
    }
    else {
      *(undefined4 *)p_Var1 = 1;
      *(undefined4 *)p_Var4 = 1;
      *(undefined4 *)p_Var3 = 0;
      param_2 = p_Var3;
    }
  }
  *(undefined4 *)p_Var6 = 1;
  return;
}
