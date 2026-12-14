// 功能：实现 _M_fill_assign：设置、写入或发送数据；调用 std::__throw_length_error、max_size、operator_new、operator_delete，使用字符串 "cannot create std::vector larger than max_siz…"，根据条件分支处理，包含循环遍历。
// 名称：_M_fill_assign
// 地址：0x3a09c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::_M_fill_assign(unsigned int, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_fill_assign
          (vector<int,std::allocator<int>> *this,uint param_1,int *param_2)

{
  void *pvVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  piVar6 = *(int **)this;
  if ((uint)(*(int *)(this + 8) - (int)piVar6 >> 2) < param_1) {
    if (0x1fffffff < param_1) {
      std::__throw_length_error("cannot create std::vector larger than max_size()");
      param_1 = extraout_r1;
    }
    piVar6 = (int *)0x0;
    if (param_1 != 0) {
      piVar6 = operator_new(param_1 * 4);
    }
    iVar4 = *param_2;
    for (piVar5 = piVar6; piVar5 != piVar6 + param_1; piVar5 = piVar5 + 1) {
      *piVar5 = iVar4;
    }
    pvVar1 = *(void **)this;
    *(int **)(this + 8) = piVar5;
    *(int **)this = piVar6;
    *(int **)(this + 4) = piVar5;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
      return;
    }
  }
  else {
    piVar5 = *(int **)(this + 4);
    iVar4 = *param_2;
    uVar2 = (int)piVar5 - (int)piVar6 >> 2;
    if (uVar2 < param_1) {
      for (piVar8 = piVar6; piVar5 != piVar8; piVar8 = piVar8 + 1) {
        *piVar8 = iVar4;
      }
      iVar3 = param_1 - uVar2;
      piVar6 = (int *)((int)piVar6 + ((int)piVar5 - (int)piVar6));
      iVar7 = *param_2;
      piVar5 = piVar6;
      iVar4 = iVar3;
      do {
        iVar4 = iVar4 + -1;
        *piVar5 = iVar7;
        piVar5 = piVar5 + 1;
      } while (iVar4 != 0);
      *(int **)(this + 4) = piVar6 + iVar3;
    }
    else {
      piVar8 = piVar6;
      for (uVar2 = param_1; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar8 = iVar4;
        piVar8 = piVar8 + 1;
      }
      if (piVar5 != piVar6 + param_1) {
        *(int **)(this + 4) = piVar6 + param_1;
      }
    }
  }
  return;
}
