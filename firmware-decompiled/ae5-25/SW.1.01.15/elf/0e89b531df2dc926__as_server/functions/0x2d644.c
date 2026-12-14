// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038a1c、FUN_0002b314，操作全局量 DAT_00058574，读写参数对象字段。
// 名称：FUN_0002d644
// 地址：0x2d644
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002d644(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;

  uVar1 = DAT_00058574;
  uVar2 = FUN_00038a1c();
  FUN_0002b314(uVar1,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0002d682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_2 + 0x14) + 0x2c))(param_1,*(int **)(param_2 + 0x14),0);
  return;
}
