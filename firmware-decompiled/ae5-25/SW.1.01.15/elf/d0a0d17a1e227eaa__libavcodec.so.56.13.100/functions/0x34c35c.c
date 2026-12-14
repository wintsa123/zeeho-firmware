// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16e0、0x10ac、0x2c28。
// 名称：FUN_0034c35c
// 地址：0x34c35c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0034c35c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_30;

  if (*(int *)(param_1 + 0x16e0) == 0) {
    iVar3 = 0;
    uVar1 = 0;
    if (*(int *)(param_1 + 0x10ac) != 0) {
      if (*(int *)(param_1 + 0x2c28) == 1) {
        uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x2cc) * (*(int *)(param_1 + 0x10b0) + -1) +
                                *(int *)(param_1 + 0x10ac) + *(int *)(param_1 + 0x2c8c) + -1);
        local_30 = (int)(0x10 - uVar1) >> (uint)(uVar1 == 0);
      }
      else {
        local_30 = 8;
        uVar1 = 0;
      }
      iVar3 = *(int *)(param_1 + 0x2e0) << uVar1;
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74),
                 *(int *)(param_1 + 0x2e0) * -0x10 + -0x10 + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x80,
                 *(int *)(param_1 + 0x2e0) * -0x10 + -8 + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x100,
                 (-0x10 - *(int *)(param_1 + 0x2e0) * local_30) + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x180,
                 (-8 - *(int *)(param_1 + 0x2e0) * local_30) + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200,
                 *(int *)(param_1 + 0x10f4) + *(int *)(param_1 + 0x2e4) * -8 + -8);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280,
                 *(int *)(param_1 + 0x10f8) + *(int *)(param_1 + 0x2e4) * -8 + -8);
      iVar3 = *(int *)(param_1 + 0x10ac);
    }
    if (*(int *)(param_1 + 0x2c4) + -1 == iVar3) {
      if (*(int *)(param_1 + 0x2c28) == 1) {
        uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x2cc) * (*(int *)(param_1 + 0x10b0) + -1) +
                                *(int *)(param_1 + 0x2c8c) + iVar3);
      }
      iVar3 = *(int *)(param_1 + 0x2e0) << uVar1;
      if (uVar1 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = 0xf;
      }
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74),
                 *(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10,iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x80,
                 *(int *)(param_1 + 0x2e0) * -0x10 + 8 + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x100,
                 *(int *)(param_1 + 0x10f0) - *(int *)(param_1 + 0x2e0) * iVar2,iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x180,
                 (8 - *(int *)(param_1 + 0x2e0) * iVar2) + *(int *)(param_1 + 0x10f0),iVar3);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200,
                 *(int *)(param_1 + 0x10f4) + *(int *)(param_1 + 0x2e4) * -8);
      (**(code **)(param_1 + 0x8f4))
                (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280,
                 *(int *)(param_1 + 0x10f8) + *(int *)(param_1 + 0x2e4) * -8);
    }
  }
  iVar2 = *(int *)(param_1 + 0x2d78);
  iVar3 = *(int *)(param_1 + 0x2d84) + 1;
  *(int *)(param_1 + 0x2d84) = iVar3;
  if (iVar2 <= iVar3) {
    *(undefined4 *)(param_1 + 0x2d84) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x2d88) + 1;
  if (iVar2 <= iVar3) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x2d88) = iVar3;
  iVar3 = *(int *)(param_1 + 0x2d80) + 1;
  if (iVar2 <= iVar3) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x2d80) = iVar3;
  iVar3 = *(int *)(param_1 + 0x2d7c) + 1;
  if (iVar3 < iVar2) {
    *(int *)(param_1 + 0x2d7c) = iVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x2d7c) = 0;
  }
  return;
}
