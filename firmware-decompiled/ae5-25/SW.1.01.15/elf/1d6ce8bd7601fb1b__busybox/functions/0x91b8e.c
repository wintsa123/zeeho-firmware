// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009ea74。
// 名称：FUN_00091b8e
// 地址：0x91b8e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091b8e(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000986b4();
  uVar2 = *puVar1;
  FUN_0009ea74(param_1);
  *puVar1 = uVar2;
  return;
}
