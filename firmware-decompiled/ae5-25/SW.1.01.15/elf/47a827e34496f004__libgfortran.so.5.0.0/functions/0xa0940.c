// 功能：实现 _gfortran_string_index_char4：处理相关业务逻辑；操作全局量 LAB_000a09a6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_string_index_char4
// 地址：0xa0940
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_string_index_char4(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_3 == 0) {
    iVar4 = param_1 + 1;
    if (param_5 == 0) {
      return 1;
    }
  }
  else {
    if (param_3 <= param_1) {
      if (param_5 == 0) {
        iVar5 = 1;
        iVar6 = (param_1 + 1) - param_3;
        iVar4 = 0;
      }
      else {
        iVar5 = -1;
        iVar4 = param_1 - param_3;
        iVar6 = -1;
      }
      if (iVar4 != iVar6) {
        do {
          uVar2 = 0;
          piVar1 = (int *)(param_4 + -4);
          piVar3 = (int *)(param_2 + iVar4 * 4);
          while( true ) {
            piVar1 = piVar1 + 1;
            if (*piVar3 != *piVar1) break;
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 1;
            if (param_3 == uVar2) goto LAB_000a09a6;
          }
          if (param_3 == uVar2) {
LAB_000a09a6:
            return iVar4 + 1;
          }
          iVar4 = iVar4 + iVar5;
        } while (iVar4 != iVar6);
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}
