// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9c588，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9a8a2
// 地址：0x41b9a8a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a8a2(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_1;
  piVar2 = param_2;
  while( true ) {
    if (param_2[2] != 0) {
      FUN_41b9a8a2(param_1,param_2 + param_2[2] * 4,param_3,param_4,iVar1,piVar2);
    }
    if ((*(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x24)) != 0) {
      iVar1 = 0xff;
      FUN_41b9c588(*(undefined4 *)(param_1 + 0x3c),*(int *)(param_1 + 0x2c),
                   *param_2 - *(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    }
    param_3 = param_2[1];
    *(int *)(param_1 + 0x2c) = *param_2;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
    param_4 = param_2[3];
    if (param_4 == 0) break;
    param_2 = param_2 + param_4 * 4;
  }
  return;
}
