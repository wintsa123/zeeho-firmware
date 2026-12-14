// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4155a088，返回处理结果。
// 名称：FUN_4155a072
// 地址：0x4155a072
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4155a072(int *param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x4155a088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)param_1[2] + 0x40))();
    return uVar2;
  }
  return 0;
}
