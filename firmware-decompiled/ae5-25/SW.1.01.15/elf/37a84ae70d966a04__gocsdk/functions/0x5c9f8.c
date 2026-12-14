// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005bd5c、FUN_0005cdb0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005c9f8
// 地址：0x5c9f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c9f8(int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  ushort local_20;
  short local_1e;

  local_20 = (ushort)param_2;
  local_1e = (short)((uint)param_2 >> 0x10);
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x18) != 0x2a) {
    *(undefined2 *)(param_1 + 0x1a) = 0x4652;
    return 0xffffffff;
  }
  if (param_3 < 2) {
    *(byte *)(param_1 + 10) = param_3;
    *(short *)(param_1 + 4) = local_1e;
    if (local_20 < 0x20) {
      *(ushort *)(param_1 + 6) = local_20;
      if (*(short *)(param_1 + 8) == 3) {
        *(ushort *)(param_1 + 4) = local_20 + local_1e;
      }
      FUN_0005bd5c(param_1);
      iVar1 = FUN_0005cdb0(param_1 + 0x1a4,(int)*(short *)(param_1 + 4),(int)*(short *)(param_1 + 6)
                           ,*(undefined1 *)(param_1 + 10),(int)*(short *)(param_1 + 0x3a));
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      *(short *)(param_1 + 0x14) = local_1e;
      *(byte *)(param_1 + 0x16) = param_3;
      *(ushort *)(param_1 + 0x12) = local_20;
      return 0;
    }
  }
  *(undefined2 *)(param_1 + 0x1a) = 0x4654;
  return 0xffffffff;
}
