// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0005551c，操作全局量 DAT_000d9bb0、DAT_000d9ba0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055708
// 地址：0x55708
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055708(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if (DAT_000d9bb0 == (undefined4 *)0x0) {
    puVar1 = &DAT_000d9ba0;
  }
  else {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    puVar1 = (undefined4 *)FUN_000976be(0x10);
    *DAT_000d9bb0 = puVar1;
    FUN_0005551c();
  }
  DAT_000d9bb0 = puVar1;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  return;
}
