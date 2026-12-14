// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00161578、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161610
// 地址：0x161610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00161610(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = FUN_00161578();
  if (iVar3 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_1 + 0xf);
    *(undefined1 *)(param_1 + 0xf) = uVar1;
  }
  else if (param_2 == 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 7;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0xf) = 7;
      *(undefined1 *)(param_1 + 0xe) = 0x12;
    }
  }
  else {
    **(undefined1 **)(param_1 + 0xc4) = 0;
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_1 + 0xf);
    *(undefined1 *)(param_1 + 0xf) = uVar1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
