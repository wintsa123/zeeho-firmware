// 功能：实现 _gfortran_string_len_trim_char4：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_gfortran_string_len_trim_char4
// 地址：0xa08e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_string_len_trim_char4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 != 0) {
    iVar2 = param_1 + -1;
    piVar3 = (int *)(param_2 + iVar2 * 4);
    iVar4 = *(int *)(param_2 + iVar2 * 4);
    while (iVar1 = iVar2, iVar4 == 0x20) {
      if (iVar1 == 0) {
        return 0;
      }
      piVar3 = piVar3 + -1;
      iVar2 = iVar1 + -1;
      param_1 = iVar1;
      iVar4 = *piVar3;
    }
  }
  return param_1;
}
