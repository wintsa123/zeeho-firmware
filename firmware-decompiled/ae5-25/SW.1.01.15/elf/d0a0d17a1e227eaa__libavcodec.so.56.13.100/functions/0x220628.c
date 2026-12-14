// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x220、0x17e4、0x1e8。
// 名称：FUN_00220628
// 地址：0x220628
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00220628(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x220);
  if (param_2 == 1) {
    iVar3 = *(int *)(iVar4 + 0x17e4);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e8) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e8) * 2) -
         (short)((uint)(param_3 * 0x187d + 0x8000) >> 0x10);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f8) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f8) * 2) -
         (short)((uint)(param_3 * 0x2c4 + 0x8000) >> 0x10);
    iVar2 = *(int *)(iVar4 + 0x10);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x208) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x208) * 2) -
         (short)((uint)(param_3 * 0xac + 0x8000) >> 0x10);
    if (iVar2 < 0x38) {
      iVar2 = 0x38;
    }
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x218) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x218) * 2) -
         (short)((uint)(param_3 * 0x49 + 0x8000) >> 0x10);
    *(int *)(iVar4 + 0x10) = iVar2;
    return;
  }
  if (param_2 == 2) {
    iVar3 = *(int *)(iVar4 + 0x17e4);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e1) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e1) * 2) -
         (short)((uint)(param_3 * 0x187d + 0x8000) >> 0x10);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e3) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e3) * 2) -
         (short)((uint)(param_3 * 0x2c4 + 0x8000) >> 0x10);
    iVar2 = *(int *)(iVar4 + 0x10);
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e5) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e5) * 2) -
         (short)((uint)(param_3 * 0xac + 0x8000) >> 0x10);
    if (iVar2 < 7) {
      iVar2 = 7;
    }
    *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e7) * 2) =
         *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e7) * 2) -
         (short)((uint)(param_3 * 0x49 + 0x8000) >> 0x10);
    *(int *)(iVar4 + 0x10) = iVar2;
    return;
  }
  if (param_2 != 0) {
    return;
  }
  iVar3 = *(int *)(iVar4 + 0x17e4);
  sVar1 = (short)((uint)(param_3 * 0xee3 + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e1) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e1) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e8) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e8) * 2) - sVar1;
  sVar1 = (short)((uint)(param_3 * 0x1e7 + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e2) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e2) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f0) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f0) * 2) - sVar1;
  sVar1 = (short)((uint)(param_3 * 0x1fa + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e3) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e3) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f8) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f8) * 2) - sVar1;
  sVar1 = (short)((uint)(param_3 * 0x87 + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e4) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e4) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x200) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x200) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ea) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ea) * 2) + sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f1) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f1) * 2) + sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1eb) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1eb) * 2) + sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f9) * 2) =
       sVar1 + *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1f9) * 2);
  sVar1 = (short)((uint)(param_3 * 0xad + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e5) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e5) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x208) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x208) * 2) - sVar1;
  sVar1 = (short)((uint)(param_3 * 0x3d + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e6) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e6) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x210) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x210) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ed) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ed) * 2) + sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x209) * 2) =
       sVar1 + *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x209) * 2);
  sVar1 = (short)((uint)(param_3 * 0x2a + 0x8000) >> 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e7) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e7) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x218) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x218) * 2) - sVar1;
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ec) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1ec) * 2) + sVar1;
  iVar2 = *(int *)(iVar4 + 0x10);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x201) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x201) * 2) + sVar1;
  if (iVar2 < 0x38) {
    iVar2 = 0x38;
  }
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x204) * 2) =
       sVar1 + *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x204) * 2);
  *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e9) * 2) =
       *(short *)(iVar3 + (uint)*(byte *)(param_1 + 0x1e9) * 2) +
       (short)((uint)(param_3 * 0x43c + 0x8000) >> 0x10);
  *(int *)(iVar4 + 0x10) = iVar2;
  return;
}
