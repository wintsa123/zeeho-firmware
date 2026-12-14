// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011ffc，操作全局量 PTR_FUN_000120d0_1_00024e30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012140
// 地址：0x12140
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012140(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;

  FUN_00011ffc();
  pcVar2 = *(code **)(*(int *)param_1[0xe] + 0x24);
  *param_1 = &PTR_FUN_000120d0_1_00024e30;
  iVar1 = (*pcVar2)();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}
