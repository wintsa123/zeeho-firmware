// 功能：实现 list_rpop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：list_rpop
// 地址：0x16f6a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * list_rpop(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1[2] == 0) {
    return (int *)0x0;
  }
  iVar2 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    *piVar1 = 0;
    piVar1[1] = 0;
    return piVar1;
  }
  iVar2 = *piVar1;
  param_1[1] = iVar2;
  *(undefined4 *)(iVar2 + 4) = 0;
  *piVar1 = 0;
  piVar1[1] = 0;
  return piVar1;
}
