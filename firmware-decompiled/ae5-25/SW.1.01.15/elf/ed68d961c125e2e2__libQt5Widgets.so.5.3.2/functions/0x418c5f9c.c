// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c5f60、FUN_418c5f20、FUN_418c434c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c5f9c
// 地址：0x418c5f9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c5f9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    if ((*(int *)(param_1 + 0x28) == 0) && ((iVar2 == 0x1000061 || (iVar2 == 0x1000003)))) {
      FUN_418c5f60(param_1);
    }
    if (iVar2 == 0x1000014) {
      FUN_418c5f20(param_1);
    }
    else if (iVar2 == 0x1000012) {
      FUN_418c5f60(param_1);
    }
    uVar1 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 8))
                      ((int *)**(undefined4 **)(param_1 + 0x14),iVar2);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    FUN_418c434c(param_1);
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_418c5f20(param_1,extraout_r1,extraout_r2,param_4);
      return;
    }
    if (*(int *)(param_1 + 0x28) == 2) {
      FUN_418c5f60(param_1,extraout_r1,extraout_r2,param_4);
      return;
    }
  }
  return;
}
