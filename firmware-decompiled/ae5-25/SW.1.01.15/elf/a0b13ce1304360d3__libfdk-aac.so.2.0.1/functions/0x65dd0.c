// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bc3f1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065dd0
// 地址：0x65dd0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00065dd0(int param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;

  if ((param_2 != (undefined4 *)0x0 && param_1 != 0) &&
     (param_3 != (undefined1 *)0x0 && param_4 != 0)) {
    if (*(int *)(param_1 + 0x68) == (int)(char)(&DAT_000bc3f1)[*(int *)(param_1 + 0x54) * 9]) {
      if (*(int *)(param_1 + 0x54) == 7) {
        *param_2 = 1;
        *param_3 = 0;
        param_2[1] = 1;
        param_3[1] = 1;
      }
    }
    else if (0 < *(int *)(param_1 + 0x68)) {
      param_2 = param_2 + -1;
      param_3 = param_3 + -1;
      iVar1 = 0;
      do {
        param_2 = param_2 + 1;
        *param_2 = 1;
        param_3 = param_3 + 1;
        *param_3 = (char)iVar1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x68));
    }
  }
  return;
}
