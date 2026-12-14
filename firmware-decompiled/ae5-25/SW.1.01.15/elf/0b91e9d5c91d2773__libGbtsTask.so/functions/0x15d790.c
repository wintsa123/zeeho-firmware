// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015d174、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015d790
// 地址：0x15d790
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d790(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  uVar2 = *(undefined2 *)(param_1 + 200);
  uVar1 = *(undefined1 *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_1 + 4);
  pcVar4 = *(code **)(*(int *)(param_1 + 0xc4) + 0x44);
  FUN_0015d174(param_1,&__DT_PLTGOT);
  (*pcVar4)(uVar5,uVar1,uVar2,param_2,param_3);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
