// 功能：内部函数：作为内部辅助例程执行数据处理；调用 filp_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、FUN_00067140、filp_close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006718a
// 地址：0x6718a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint FUN_0006718a(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [7];
  undefined1 auStack_19 [5];

  uVar1 = filp_open(param_1,0);
  if (uVar1 < 0xfffff001) {
    uVar4 = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8);
    *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = 0;
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
    iVar2 = FUN_00067140(uVar1,auStack_19,1);
    uVar3 = uVar1;
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    if (uVar3 == 0 && param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(*(int *)(*(int *)(uVar1 + 0xc) + 0x28) + 0x30);
    }
    *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = uVar4;
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
    filp_close(uVar1,0);
    uVar1 = uVar3;
  }
  return uVar1;
}
