// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009041e、FUN_00096fc4、VectorAdd、CARRY4、FUN_0001ecfc，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067560
// 地址：0x67560
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00067560(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_000d9a80;
  if ((DAT_000d9a98 & 2) == 0) {
    if (param_1 == -1) {
      uVar2 = FUN_0009041e(0,*(undefined4 *)(DAT_000d9a80 + 3),0x14,1);
      *(undefined4 *)((int)puVar1 + 0x2c) = uVar2;
      uVar2 = FUN_00096fc4();
      *(undefined4 *)(puVar1 + 5) = uVar2;
      *(undefined4 *)(puVar1 + 4) = uVar2;
      *(undefined4 *)((int)puVar1 + 0x24) = uVar2;
      *(undefined4 *)((int)puVar1 + 0x1c) = 0;
    }
    puVar1 = DAT_000d9a80;
    if ((*(int *)((int)DAT_000d9a80 + 0x5c) == 0) && (*(int *)(DAT_000d9a80 + 0xc) != 0)) {
      VectorAdd(CONCAT44(*(int *)((int)DAT_000d9a80 + 0xc) +
                         *(int *)((int)DAT_000d9a80 + 0x14) +
                         (uint)CARRY4(*(uint *)(DAT_000d9a80 + 1),*(uint *)(DAT_000d9a80 + 2)),
                         *(uint *)(DAT_000d9a80 + 1) + *(uint *)(DAT_000d9a80 + 2)),*DAT_000d9a80,8)
      ;
    }
    FUN_0001ecfc((int)DAT_000d9a80 + 0x1c);
    if (param_1 == 0) {
      FUN_0008603c(*(undefined4 *)((int)puVar1 + 0x2c));
      *(undefined4 *)((int)puVar1 + 0x2c) = 0;
      FUN_0009735a(10);
      puVar1[2] = 0;
    }
  }
  return;
}
