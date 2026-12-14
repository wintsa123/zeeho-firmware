// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_0008b6e8、FUN_000850cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c2be
// 地址：0x9c2be
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009c29c) */
/* WARNING: Removing unreachable block (ram,0x0009c18e) */
/* WARNING: Removing unreachable block (ram,0x0009c2a2) */
/* WARNING: Removing unreachable block (ram,0x0009c1c0) */
/* WARNING: Removing unreachable block (ram,0x0009c1da) */
/* WARNING: Removing unreachable block (ram,0x0009c194) */
/* WARNING: Removing unreachable block (ram,0x0009c1f8) */
/* WARNING: Removing unreachable block (ram,0x0009c2a8) */
/* WARNING: Removing unreachable block (ram,0x0009c19a) */
/* WARNING: Removing unreachable block (ram,0x0009c1ae) */
/* WARNING: Removing unreachable block (ram,0x0009c29e) */
/* WARNING: Removing unreachable block (ram,0x0009c1e4) */

void FUN_0009c2be(int param_1,undefined8 *param_2)

{
  undefined8 *extraout_r1;
  undefined8 *puVar1;
  undefined8 auStack_b8 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;

  puVar1 = auStack_b8;
  software_interrupt(0);
  if (param_1 == 0) {
    FUN_0008b6e8(param_2,0,0x68);
    *param_2 = auStack_b8[0];
    *(undefined4 *)(param_2 + 2) = uStack_a8;
    *(undefined4 *)((int)param_2 + 0x14) = uStack_a4;
    *(undefined4 *)(param_2 + 3) = uStack_a0;
    *(undefined4 *)((int)param_2 + 0x1c) = uStack_9c;
    param_2[4] = uStack_98;
    *(undefined4 *)(param_2 + 7) = uStack_80;
    param_2[6] = uStack_88;
    *(undefined4 *)(param_2 + 9) = uStack_70;
    param_2[8] = uStack_78;
    *(undefined4 *)((int)param_2 + 0x4c) = uStack_6c;
    *(undefined4 *)(param_2 + 10) = uStack_68;
    *(undefined4 *)((int)param_2 + 0x54) = uStack_64;
    *(undefined4 *)(param_2 + 0xb) = uStack_60;
    *(undefined4 *)((int)param_2 + 0x5c) = uStack_5c;
    param_2[0xc] = uStack_58;
    puVar1 = extraout_r1;
  }
  FUN_000850cc(param_1,puVar1);
  return;
}
