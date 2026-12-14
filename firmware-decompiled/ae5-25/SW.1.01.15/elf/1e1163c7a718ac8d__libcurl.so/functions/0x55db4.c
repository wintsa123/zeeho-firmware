// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d34，根据条件分支处理，读写参数对象字段，使用常量 0x00055df6。
// 名称：FUN_00055db4
// 地址：0x55db4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00055db4(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  pcVar3 = *(code **)(DAT_00076d34 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = param_2;
  iVar1 = (*pcVar3)();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uVar4;
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      *param_3 = 0;
    }
    else {
      piVar2 = *(int **)(param_1 + 4);
      if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00055df6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x30))(piVar2,param_2,param_3);
        return;
      }
    }
  }
  else {
    *param_3 = 1;
  }
  return;
}
