// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：list_rpush
// 地址：0x16f640
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * list_rpush(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      iVar1 = param_1[1];
      *param_2 = iVar1;
      param_2[1] = 0;
      *(int **)(iVar1 + 4) = param_2;
      param_1[1] = param_2;
      param_1[2] = iVar2 + 1;
      return param_2;
    }
    *param_1 = param_2;
    param_1[1] = param_2;
    *param_2 = 0;
    param_2[1] = 0;
    param_1[2] = 1;
  }
  return param_2;
}
