// 功能：实现 _Rb_tree_rebalance_for_erase：清理、释放相关资源或注销对象；调用 std::_Rb_tree_rebalance_for_erase，操作全局量 LAB_41caeaaa、LAB_41cae9de，根据条件分支处理，包含循环遍历。
// 名称：_Rb_tree_rebalance_for_erase
// 地址：0x41cae8f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base&) */

void std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  undefined4 *puVar8;
  _Rb_tree_node_base *p_Var9;
  int *piVar10;
  undefined4 uVar11;

  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 8);
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0xc);
LAB_41caeaaa:
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 4);
    if (p_Var2 != (_Rb_tree_node_base *)0x0) {
LAB_41cae9de:
      *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var1;
    }
    if (*(_Rb_tree_node_base **)(param_2 + 4) == param_1) {
      *(_Rb_tree_node_base **)(param_2 + 4) = p_Var2;
    }
    else {
      iVar7 = *(int *)(param_1 + 4);
      if (*(_Rb_tree_node_base **)(iVar7 + 8) == param_1) {
        *(_Rb_tree_node_base **)(iVar7 + 8) = p_Var2;
      }
      else {
        *(_Rb_tree_node_base **)(iVar7 + 0xc) = p_Var2;
      }
    }
    if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
      if (*(int *)(param_1 + 0xc) == 0) {
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 4);
      }
      else {
        p_Var3 = p_Var2;
        do {
          p_Var6 = p_Var3;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        } while (p_Var3 != (_Rb_tree_node_base *)0x0);
        *(_Rb_tree_node_base **)(param_2 + 8) = p_Var6;
      }
    }
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == param_1) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar4 = *(int *)param_1;
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 4);
      }
      else {
        p_Var3 = p_Var2;
        do {
          p_Var6 = p_Var3;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
        } while (p_Var3 != (_Rb_tree_node_base *)0x0);
        iVar4 = *(int *)param_1;
        *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var6;
      }
    }
    else {
      iVar4 = *(int *)param_1;
    }
  }
  else {
    p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xc);
    if (p_Var6 == (_Rb_tree_node_base *)0x0) {
      p_Var1 = *(_Rb_tree_node_base **)(param_1 + 4);
      p_Var2 = p_Var3;
      goto LAB_41cae9de;
    }
    p_Var2 = p_Var6;
    do {
      p_Var9 = p_Var2;
      p_Var2 = *(_Rb_tree_node_base **)(p_Var9 + 8);
    } while (*(_Rb_tree_node_base **)(p_Var9 + 8) != (_Rb_tree_node_base *)0x0);
    p_Var2 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
    if (p_Var9 == param_1) goto LAB_41caeaaa;
    *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var9;
    *(_Rb_tree_node_base **)(p_Var9 + 8) = p_Var3;
    p_Var1 = p_Var9;
    if (p_Var6 != p_Var9) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var9 + 4);
      p_Var3 = p_Var1;
      if (p_Var2 != (_Rb_tree_node_base *)0x0) {
        *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var1;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 4);
      }
      *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var2;
      *(_Rb_tree_node_base **)(p_Var9 + 0xc) = p_Var6;
      *(_Rb_tree_node_base **)(*(int *)(param_1 + 0xc) + 4) = p_Var9;
    }
    if (*(_Rb_tree_node_base **)(param_2 + 4) == param_1) {
      *(_Rb_tree_node_base **)(param_2 + 4) = p_Var9;
      iVar7 = *(int *)(param_1 + 4);
    }
    else {
      iVar7 = *(int *)(param_1 + 4);
      if (*(_Rb_tree_node_base **)(iVar7 + 8) == param_1) {
        *(_Rb_tree_node_base **)(iVar7 + 8) = p_Var9;
      }
      else {
        *(_Rb_tree_node_base **)(iVar7 + 0xc) = p_Var9;
      }
    }
    iVar4 = *(int *)p_Var9;
    *(undefined4 *)p_Var9 = *(undefined4 *)param_1;
    *(int *)(p_Var9 + 4) = iVar7;
    *(int *)param_1 = iVar4;
  }
  if (iVar4 == 0) {
LAB_41caea0a:
    return;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 4) == p_Var2) {
joined_r0x41caeb4e:
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_41caea0a;
  }
  else {
    while ((p_Var3 = p_Var1, p_Var2 == (_Rb_tree_node_base *)0x0 || (*(int *)p_Var2 == 1))) {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 8);
      if (p_Var6 == p_Var2) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
        p_Var9 = p_Var6;
        if (*(int *)p_Var6 == 0) {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var6 + 8);
          *(undefined4 *)p_Var6 = 1;
          *(undefined4 *)p_Var3 = 0;
          *(_Rb_tree_node_base **)(p_Var3 + 0xc) = p_Var9;
          if (p_Var9 != (_Rb_tree_node_base *)0x0) {
            *(_Rb_tree_node_base **)(p_Var9 + 4) = p_Var3;
          }
          iVar7 = *(int *)(p_Var3 + 4);
          *(int *)(p_Var6 + 4) = iVar7;
          if (p_Var3 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var6;
            p_Var9 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
          else if (p_Var3 == *(_Rb_tree_node_base **)(iVar7 + 8)) {
            *(_Rb_tree_node_base **)(iVar7 + 8) = p_Var6;
          }
          else {
            *(_Rb_tree_node_base **)(iVar7 + 0xc) = p_Var6;
            p_Var9 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
          *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var3;
          *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var6;
        }
        piVar5 = *(int **)(p_Var9 + 8);
        if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) {
          piVar10 = *(int **)(p_Var9 + 0xc);
          if ((piVar10 == (int *)0x0) || (*piVar10 == 1)) goto LAB_41cae9ca;
LAB_41caea5a:
          puVar8 = *(undefined4 **)(p_Var3 + 0xc);
          *(undefined4 *)p_Var9 = *(undefined4 *)p_Var3;
          *(undefined4 *)p_Var3 = 1;
LAB_41caea66:
          *piVar10 = 1;
        }
        else {
          piVar10 = *(int **)(p_Var9 + 0xc);
          if ((piVar10 != (int *)0x0) && (*piVar10 != 1)) goto LAB_41caea5a;
          iVar7 = piVar5[3];
          *piVar5 = 1;
          *(undefined4 *)p_Var9 = 0;
          *(int *)(p_Var9 + 8) = iVar7;
          if (iVar7 != 0) {
            *(_Rb_tree_node_base **)(iVar7 + 4) = p_Var9;
          }
          iVar7 = *(int *)(p_Var9 + 4);
          piVar5[1] = iVar7;
          if (p_Var9 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(int **)(param_2 + 4) = piVar5;
          }
          else if (p_Var9 == *(_Rb_tree_node_base **)(iVar7 + 0xc)) {
            *(int **)(iVar7 + 0xc) = piVar5;
          }
          else {
            *(int **)(iVar7 + 8) = piVar5;
          }
          piVar5[3] = (int)p_Var9;
          puVar8 = *(undefined4 **)(p_Var3 + 0xc);
          uVar11 = *(undefined4 *)p_Var3;
          *(int **)(p_Var9 + 4) = piVar5;
          piVar10 = (int *)puVar8[3];
          *puVar8 = uVar11;
          *(undefined4 *)p_Var3 = 1;
          if (piVar10 != (int *)0x0) goto LAB_41caea66;
        }
        iVar7 = puVar8[2];
        *(int *)(p_Var3 + 0xc) = iVar7;
        if (iVar7 != 0) {
          *(_Rb_tree_node_base **)(iVar7 + 4) = p_Var3;
        }
        iVar7 = *(int *)(p_Var3 + 4);
        puVar8[1] = iVar7;
        if (p_Var3 == *(_Rb_tree_node_base **)(param_2 + 4)) {
          *(undefined4 **)(param_2 + 4) = puVar8;
        }
        else if (p_Var3 == *(_Rb_tree_node_base **)(iVar7 + 8)) {
          *(undefined4 **)(iVar7 + 8) = puVar8;
        }
        else {
          *(undefined4 **)(iVar7 + 0xc) = puVar8;
        }
        puVar8[2] = p_Var3;
        *(undefined4 **)(p_Var3 + 4) = puVar8;
        goto joined_r0x41caeb4e;
      }
      p_Var9 = p_Var6;
      if (*(int *)p_Var6 == 0) {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
        *(undefined4 *)p_Var6 = 1;
        *(undefined4 *)p_Var3 = 0;
        *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var9;
        if (p_Var9 != (_Rb_tree_node_base *)0x0) {
          *(_Rb_tree_node_base **)(p_Var9 + 4) = p_Var3;
        }
        iVar7 = *(int *)(p_Var3 + 4);
        *(int *)(p_Var6 + 4) = iVar7;
        if (p_Var3 == *(_Rb_tree_node_base **)(param_2 + 4)) {
          *(_Rb_tree_node_base **)(param_2 + 4) = p_Var6;
          p_Var9 = *(_Rb_tree_node_base **)(p_Var3 + 8);
        }
        else if (p_Var3 == *(_Rb_tree_node_base **)(iVar7 + 0xc)) {
          *(_Rb_tree_node_base **)(iVar7 + 0xc) = p_Var6;
        }
        else {
          *(_Rb_tree_node_base **)(iVar7 + 8) = p_Var6;
          p_Var9 = *(_Rb_tree_node_base **)(p_Var3 + 8);
        }
        *(_Rb_tree_node_base **)(p_Var6 + 0xc) = p_Var3;
        *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var6;
      }
      piVar5 = *(int **)(p_Var9 + 0xc);
      if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) {
        piVar10 = *(int **)(p_Var9 + 8);
        if ((piVar10 != (int *)0x0) && (*piVar10 != 1)) goto LAB_41caeb5a;
        iVar7 = piVar5[2];
        *piVar5 = 1;
        *(undefined4 *)p_Var9 = 0;
        *(int *)(p_Var9 + 0xc) = iVar7;
        if (iVar7 != 0) {
          *(_Rb_tree_node_base **)(iVar7 + 4) = p_Var9;
        }
        iVar7 = *(int *)(p_Var9 + 4);
        piVar5[1] = iVar7;
        if (p_Var9 == *(_Rb_tree_node_base **)(param_2 + 4)) {
          *(int **)(param_2 + 4) = piVar5;
        }
        else if (p_Var9 == *(_Rb_tree_node_base **)(iVar7 + 8)) {
          *(int **)(iVar7 + 8) = piVar5;
        }
        else {
          *(int **)(iVar7 + 0xc) = piVar5;
        }
        piVar5[2] = (int)p_Var9;
        puVar8 = *(undefined4 **)(p_Var3 + 8);
        uVar11 = *(undefined4 *)p_Var3;
        *(int **)(p_Var9 + 4) = piVar5;
        piVar10 = (int *)puVar8[2];
        *puVar8 = uVar11;
        *(undefined4 *)p_Var3 = 1;
        if (piVar10 != (int *)0x0) goto LAB_41caeb68;
LAB_41caeb28:
        iVar7 = puVar8[3];
        *(int *)(p_Var3 + 8) = iVar7;
        if (iVar7 != 0) {
          *(_Rb_tree_node_base **)(iVar7 + 4) = p_Var3;
        }
        iVar7 = *(int *)(p_Var3 + 4);
        puVar8[1] = iVar7;
        if (p_Var3 == *(_Rb_tree_node_base **)(param_2 + 4)) {
          *(undefined4 **)(param_2 + 4) = puVar8;
        }
        else if (p_Var3 == *(_Rb_tree_node_base **)(iVar7 + 0xc)) {
          *(undefined4 **)(iVar7 + 0xc) = puVar8;
        }
        else {
          *(undefined4 **)(iVar7 + 8) = puVar8;
        }
        puVar8[3] = p_Var3;
        *(undefined4 **)(p_Var3 + 4) = puVar8;
        goto joined_r0x41caeb4e;
      }
      piVar10 = *(int **)(p_Var9 + 8);
      if ((piVar10 != (int *)0x0) && (*piVar10 != 1)) {
LAB_41caeb5a:
        puVar8 = *(undefined4 **)(p_Var3 + 8);
        *(undefined4 *)p_Var9 = *(undefined4 *)p_Var3;
        *(undefined4 *)p_Var3 = 1;
LAB_41caeb68:
        *piVar10 = 1;
        goto LAB_41caeb28;
      }
LAB_41cae9ca:
      *(undefined4 *)p_Var9 = 0;
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 4);
      if (p_Var3 == p_Var2) break;
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 4);
      p_Var2 = p_Var3;
    }
  }
  *(undefined4 *)p_Var2 = 1;
  return;
}
