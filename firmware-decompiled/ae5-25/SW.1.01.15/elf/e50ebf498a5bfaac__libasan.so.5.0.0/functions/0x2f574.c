// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN_000dc3d4，操作全局量 DAT_00154148、DAT_00154140，读写参数对象字段。
// 名称：FUN_0002f574
// 地址：0x2f574
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002f574(uint *param_1)

{
  uint uVar1;
  undefined1 uVar2;

  uVar1 = DAT_00154148;
  *param_1 = DAT_00154140 >> 0x14;
  param_1[1] = uVar1 >> 10;
  DataMemoryBarrier(0x1b);
  *(undefined2 *)(param_1 + 2) = DAT_0015ae06;
  DataMemoryBarrier(0x1b);
  *(undefined2 *)((int)param_1 + 10) = DAT_0015ae08;
  uVar2 = FUN_000dc3d4();
  *(undefined1 *)(param_1 + 3) = uVar2;
  uVar2 = DAT_0015ae0a;
  DataMemoryBarrier(0x1b);
  param_1[4] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xd) = uVar2;
  return;
}
