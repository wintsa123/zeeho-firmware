// 功能：实现 _gfortran_compare_string_char4：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_gfortran_compare_string_char4
// 地址：0xa07f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_compare_string_char4(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;

  if (param_4 == 0 && param_2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return -1;
  }
  if (param_4 == 0) {
    return 1;
  }
  uVar2 = param_3;
  if (param_1 <= param_3) {
    uVar2 = param_1;
  }
  iVar3 = uVar2 - 1;
  if (uVar2 != 0) {
    puVar5 = (uint *)(param_2 + -4);
    puVar4 = (uint *)(param_4 + -4);
    do {
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 1;
      if (*puVar5 != *puVar4) {
        if (*puVar5 < *puVar4) {
          iVar3 = -1;
        }
        else {
          iVar3 = 1;
        }
        return iVar3;
      }
    } while (iVar3 != -1);
  }
  if (param_3 != param_1) {
    if (param_1 <= param_3) {
      iVar3 = param_3 - param_1;
      param_4 = param_4 + param_1 * 4;
    }
    else {
      iVar3 = param_1 - param_3;
      param_4 = param_2 + param_3 * 4;
    }
    iVar3 = iVar3 + -1;
    puVar5 = (uint *)(param_4 + -4);
    if (param_1 <= param_3) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
    do {
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
      if (*puVar5 != 0x20) {
        if (*puVar5 < 0x21) {
          iVar1 = -iVar1;
        }
        return iVar1;
      }
    } while (iVar3 != -1);
  }
  return 0;
}
