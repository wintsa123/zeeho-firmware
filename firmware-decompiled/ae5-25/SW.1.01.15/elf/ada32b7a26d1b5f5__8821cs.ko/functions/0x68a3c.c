// 功能：实现 rtw_list_splice：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：rtw_list_splice
// 地址：0x68a3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_list_splice(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)*param_1) {
    return;
  }
  iVar2 = *param_2;
  iVar3 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar3 + 4) = param_2;
  *param_2 = iVar3;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  return;
}
