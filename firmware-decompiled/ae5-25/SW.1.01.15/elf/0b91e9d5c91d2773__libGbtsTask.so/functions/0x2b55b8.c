// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b55b8
// 地址：0x2b55b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b55f8) */

void FUN_002b55b8(int param_1,short param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002b55e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 4) + 0xc))(iVar1,param_2 + *(short *)(param_1 + 0x14));
  return;
}
