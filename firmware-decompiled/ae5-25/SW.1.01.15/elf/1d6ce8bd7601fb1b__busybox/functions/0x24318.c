// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c6a8、FUN_000986b4、FUN_0009c61e，操作全局量 DAT_000d9090，根据条件分支处理，返回处理结果。
// 名称：FUN_00024318
// 地址：0x24318
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00024318(undefined *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;

  uVar1 = FUN_0009c6a8();
  if (uVar1 != 0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 5;
  }
  if (param_1 != &DAT_000d9090) {
    uVar3 = FUN_0009c61e(param_1);
    uVar1 = uVar1 | uVar3;
  }
  return uVar1;
}
