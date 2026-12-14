// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002b672c
// 地址：0x2b672c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b678c) */

void FUN_002b672c(ushort *param_1,code *UNRECOVERED_JUMPTABLE,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;

  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002b6754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
    return;
  }
  if ((param_1 != (ushort *)0x0) && (*(int *)(param_1 + 4) != 0)) {
    uVar1 = *param_1;
    while (((uVar1 != param_3 && (puVar2 = param_1 + 10, puVar2 != (ushort *)0x0)) &&
           (*(int *)(param_1 + 0xe) != 0))) {
      uVar1 = *puVar2;
      param_1 = puVar2;
    }
  }
  return;
}
