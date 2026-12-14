// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057bc8，操作全局量 DAT_00002ee4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059428
// 地址：0x59428
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_00059428(int param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  undefined1 *puVar1;
  ushort local_14;
  ushort local_12;

  local_14 = (ushort)param_2;
  local_12 = (ushort)((uint)param_2 >> 0x10);
  if (*(short *)(param_1 + 0x24) == 0x2a) {
    if ((((1 < local_12) || (*(ushort *)(param_1 + 0x14) = local_12, 2 < local_14)) || (1 < param_3)
        ) || (1 < param_4)) {
      return &DAT_00002ee4;
    }
    FUN_00057bc8(*(undefined4 *)(param_1 + 0x60),(int)(short)local_14,(int)(short)param_3);
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x2ee2;
  }
  return puVar1;
}
