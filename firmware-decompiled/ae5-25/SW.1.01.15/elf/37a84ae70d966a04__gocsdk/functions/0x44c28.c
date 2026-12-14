// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00044c28
// 地址：0x44c28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00044c28(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00044c28(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    operator_delete(param_2);
    param_2 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}
