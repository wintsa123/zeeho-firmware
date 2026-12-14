// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_00096e28、FUN_000986b4，操作全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003ea88
// 地址：0x3ea88
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003ea88(undefined4 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;

  puVar1 = (undefined1 *)FUN_0008b878(param_1,0x2c);
  *puVar1 = 0;
  uVar2 = FUN_00096e28(param_1,0,10);
  piVar3 = (int *)FUN_000986b4();
  if (*piVar3 == 0) {
    if (uVar2 < 0x8000) {
      uVar2 = DAT_000d9228 & 0xffff0000 | uVar2;
    }
    else {
      uVar2 = DAT_000d9228 & 0xffff0000 | 0x7fff;
    }
    DAT_000d9228 = uVar2 | 0x8000;
  }
  return;
}
