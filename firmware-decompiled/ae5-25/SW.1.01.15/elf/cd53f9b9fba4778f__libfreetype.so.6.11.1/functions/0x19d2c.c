// 功能：实现 FT_Outline_Get_CBox：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Get_CBox
// 地址：0x19d2c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Outline_Get_CBox(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return;
  }
  if (*(short *)(param_1 + 2) == 0) {
    iVar5 = 0;
    iVar6 = 0;
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 4);
    iVar7 = *piVar2;
    iVar5 = piVar2[1];
    iVar6 = iVar5;
    iVar8 = iVar7;
    if (piVar2 + 2 < piVar2 + *(short *)(param_1 + 2) * 2) {
      piVar3 = piVar2 + 4;
      do {
        iVar4 = piVar3[-2];
        iVar1 = piVar3[-1];
        piVar3 = piVar3 + 2;
        if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
        if (iVar1 <= iVar6) {
          iVar6 = iVar1;
        }
        if (iVar5 < iVar1) {
          iVar5 = iVar1;
        }
      } while (piVar3 != (int *)((int)piVar2 +
                                ((int)(piVar2 + *(short *)(param_1 + 2) * 2) + (-9 - (int)piVar2) &
                                0xfffffff8U) + 0x18));
    }
  }
  *param_2 = iVar7;
  param_2[1] = iVar6;
  param_2[2] = iVar8;
  param_2[3] = iVar5;
  return;
}
