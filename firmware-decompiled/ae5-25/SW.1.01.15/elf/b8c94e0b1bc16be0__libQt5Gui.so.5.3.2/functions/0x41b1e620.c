// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorFloatToSignedFixed，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b1e620
// 地址：0x41b1e620
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e620(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  (**(code **)(**(int **)(param_1 + 0x90) + 0xa0))
            (*(int **)(param_1 + 0x90),param_2,0,&local_14,param_1);
  iVar1 = VectorFloatToSignedFixed(local_14,0x20,6);
  if (0 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x88) = iVar1;
  return;
}
