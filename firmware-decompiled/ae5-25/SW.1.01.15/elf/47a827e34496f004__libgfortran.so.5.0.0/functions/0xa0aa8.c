// 功能：实现 _gfortran_string_verify_char4：检查条件或比较数据并返回判断结果；操作全局量 LAB_000a0aea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_string_verify_char4
// 地址：0xa0aa8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_string_verify_char4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    iVar4 = 1;
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + -1;
    param_1 = -1;
    iVar4 = -1;
  }
  while (param_3 != 0) {
    piVar2 = (int *)(param_4 + -4);
    iVar1 = 0;
    while( true ) {
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
      if (*(int *)(param_2 + iVar3 * 4) == *piVar2) break;
      if (param_3 == iVar1) goto LAB_000a0aea;
    }
    iVar3 = iVar3 + iVar4;
    if (param_1 == iVar3) {
      return 0;
    }
  }
LAB_000a0aea:
  return iVar3 + 1;
}
