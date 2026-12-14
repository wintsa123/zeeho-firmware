// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155d220，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155d258
// 地址：0x4155d258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d258(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[5] - param_2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  param_1[5] = iVar1;
  while( true ) {
    iVar1 = param_1[2];
    if (param_1[3] == 0) {
      param_1[2] = iVar1 - param_2;
      if (iVar1 - param_2 <= param_1[1]) {
        param_1[1] = 0;
        param_1[2] = 0;
      }
      return;
    }
    if (param_2 <= iVar1) break;
    param_2 = param_2 - iVar1;
    FUN_4155d220(param_1);
    iVar2 = param_1[3];
    iVar1 = *(int *)(*param_1 + 8);
    param_1[3] = iVar2 + -1;
    param_1[2] = *(int *)(*(int *)(*param_1 + (iVar2 + -1 + iVar1) * 4 + 0x10) + 4);
  }
  param_1[2] = iVar1 - param_2;
  return;
}
