// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d34，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x6c 处的函数指针间接调用。
// 名称：FUN_00055924
// 地址：0x55924
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00055924(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_00076d34;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = param_2;
  iVar1 = (**(code **)(iVar1 + 0x6c))();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    *param_5 = 0;
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uVar2;
  return;
}
