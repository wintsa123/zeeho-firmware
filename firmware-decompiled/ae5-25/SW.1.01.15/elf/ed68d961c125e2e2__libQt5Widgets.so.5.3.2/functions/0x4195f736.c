// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41953d88，根据条件分支处理，返回处理结果。
// 名称：FUN_4195f736
// 地址：0x4195f736
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4195f736(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 uVar2;

  uVar2 = FUN_41953d88(*param_1,*param_2);
  if ((((int)uVar2 == 0) ||
      (uVar2 = FUN_41953d88(*(undefined4 *)(extraout_r3 + 4),
                            *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 4)), (int)uVar2 == 0))
     || (uVar2 = FUN_41953d88(*(undefined4 *)(extraout_r3_00 + 8),
                              *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 8)), (int)uVar2 == 0
        )) {
    return 0;
  }
  uVar1 = FUN_41953d88(*(undefined4 *)(extraout_r3_01 + 0xc),
                       *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 0xc));
  return uVar1;
}
