// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a86c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a8c8
// 地址：0x2a8c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002a8c8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_14 [2];

  puVar1 = (undefined4 *)FUN_0002a86c(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),*param_1 + 0xa8,local_14);
    if (iVar2 == 0) {
      param_1[10] = local_14[0];
    }
  }
  return;
}
