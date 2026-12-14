// 功能：读取任务地址空间页数统计，通过 seq_file 输出 statm 并释放 mm 引用。
// 名称：proc_pid_statm
// 地址：0xc04c85d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_pid_statm(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = get_task_mm(param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = task_statm(iVar1,&uStack_1c,&uStack_18,&uStack_14,&uStack_20);
    mmput(iVar1);
  }
  seq_put_decimal_ull(param_1,&DAT_c07556d8,uVar2,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_20,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_1c,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_18,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_14,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
  seq_putc(param_1,10);
  return 0;
}
