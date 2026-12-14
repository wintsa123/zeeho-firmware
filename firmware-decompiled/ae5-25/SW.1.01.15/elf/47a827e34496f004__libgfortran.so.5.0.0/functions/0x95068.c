// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094f90、FUN_00093930，操作全局量 LAB_000950a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095068
// 地址：0x95068
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00095068(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x9c);
  if (*(int *)(iVar2 + 0x18) != 0) {
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x2c);
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      if (*(int *)(iVar2 + 0x3c) != 0) {
        if (*(int *)(param_1 + 0xa4) == 0) {
          FUN_00094f90();
          *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) = 1;
          return;
        }
        FUN_00093930(param_1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) = 1;
        return;
      }
    }
    else if (iVar1 == 3) goto LAB_000950a2;
  }
  *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar2 + 0x88);
  *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar2 + 0x8c);
LAB_000950a2:
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return;
}
