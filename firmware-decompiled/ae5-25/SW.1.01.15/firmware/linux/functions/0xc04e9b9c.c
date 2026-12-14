// 功能：枚举 overlay 路径层次：index 0 返回 upper 路径，之后依次返回各 lower 路径，按层数计算下一索引，末层返回 -1，非法索引触发 software_udf。
// 名称：ovl_path_next
// 地址：0xc04e9b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_path_next(uint param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 100);
  if (-1 < (int)param_1) {
    if (param_1 == 0) {
      *param_3 = **(int **)(*(int *)(param_2 + 0x5c) + 600);
      iVar2 = *piVar3;
      param_3[1] = iVar2;
      if (iVar2 != 0) {
        if (piVar3[6] == 0) {
          return -1;
        }
        return 1;
      }
      param_1 = 1;
    }
    if (param_1 <= (uint)piVar3[6]) {
      iVar2 = piVar3[param_1 * 2 + 6];
      *param_3 = piVar3[param_1 * 2 + 5];
      param_3[1] = iVar2;
      if (param_1 < (uint)piVar3[6]) {
        return param_1 + 1;
      }
      return -1;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04e9bec);
  (*pcVar1)();
}
