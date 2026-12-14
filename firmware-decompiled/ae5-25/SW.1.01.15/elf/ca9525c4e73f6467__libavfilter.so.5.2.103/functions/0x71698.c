// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391b0、av_frame_clone、CARRY4、FUN_00071608，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071698
// 地址：0x71698
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00071698(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 0x2c);
  do {
    if (*(int *)(iVar3 + 0x30) != 0) {
      return -0x20464f45;
    }
    iVar1 = FUN_000391b0(**(undefined4 **)(iVar4 + 0x10));
    if (iVar1 == -0x20464f45) {
      if (*(int *)(iVar3 + 0x3c) == 0) {
        return -0x20464f45;
      }
      iVar1 = av_frame_clone(*(undefined4 *)(iVar3 + 0x40));
      if (iVar1 == 0) {
        return -0xc;
      }
      uVar8 = *(undefined8 *)(*(int *)(iVar3 + 0x3c) + 0x88);
      uVar5 = *(uint *)(*(int *)(iVar3 + 0x40) + 0x88);
      iVar6 = *(int *)(*(int *)(iVar3 + 0x40) + 0x8c);
      uVar2 = **(undefined4 **)(iVar4 + 0x10);
      uVar7 = (uint)uVar8;
      *(uint *)(iVar1 + 0x88) = uVar5 * 2 - uVar7;
      *(uint *)(iVar1 + 0x8c) =
           ((iVar6 * 2 + (uint)CARRY4(uVar5,uVar5)) - (int)((ulonglong)uVar8 >> 0x20)) -
           (uint)(uVar5 * 2 < uVar7);
      FUN_00071608(uVar2);
      *(undefined4 *)(iVar3 + 0x30) = 1;
    }
    else if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      return 0;
    }
  } while( true );
}
