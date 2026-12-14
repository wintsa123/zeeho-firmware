// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000476c0
// 地址：0x476c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000476c0(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = 0;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[7] = 0;
  param_2[8] = uVar1;
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  *(undefined1 *)param_2 = *param_1;
  param_2[1] = (uint)(byte)param_1[2] << 8 | (uint)(byte)param_1[1] << 0x10 | (uint)(byte)param_1[3]
  ;
  *(ushort *)(param_2 + 2) = *(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8;
  param_2[3] = (uint)(byte)param_1[7] << 8 | (uint)(byte)param_1[6] << 0x10 | (uint)(byte)param_1[8]
  ;
  param_2[4] = (uint)(byte)param_1[10] << 8 | (uint)(byte)param_1[9] << 0x10 |
               (uint)(byte)param_1[0xb];
  return;
}
