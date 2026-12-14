// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004a8330，根据条件分支处理，读写参数对象字段，使用常量 0x1738、0x1644、0xdcc。
// 名称：FUN_0028028c
// 地址：0x28028c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0028028c(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (((*(int *)(param_1 + 0x1738) != 3) || (*(int *)(param_1 + 0x1644) != 0)) ||
     (2 < *(uint *)(param_1 + 0xdcc))) {
    return *(int *)(param_1 + 0x2c8) - 1;
  }
  iVar7 = *(int *)(&DAT_004a8330 + *(uint *)(param_1 + 0xdcc) * 4);
  if (iVar7 < 1) {
    iVar7 = -0x1ffffff;
  }
  else {
    iVar3 = param_1 + param_2 * 0x20;
    bVar1 = *(int *)(param_1 + 0x164c) == 0;
    iVar6 = *(int *)(iVar3 + 0xdd4) << bVar1;
    iVar5 = iVar6;
    if (iVar7 != 1) {
      iVar4 = *(int *)(iVar3 + 0xddc) << bVar1;
      if (iVar4 < iVar6) {
        iVar5 = iVar4;
      }
      else {
        iVar6 = iVar4;
      }
      if (iVar7 == 2) {
      }
      else {
        iVar4 = *(int *)(iVar3 + 0xde4) << bVar1;
        if (iVar6 < iVar4) {
          iVar6 = iVar4;
        }
        if (iVar4 <= iVar5) {
          iVar5 = iVar4;
        }
        if (iVar7 != 3) {
          iVar7 = *(int *)(iVar3 + 0xdec) << bVar1;
          if (iVar6 < iVar7) {
            iVar6 = iVar7;
          }
          if (iVar7 <= iVar5) {
            iVar5 = iVar7;
          }
        }
      }
    }
    iVar7 = -iVar5;
    if (-iVar5 < iVar6) {
      iVar7 = iVar6;
    }
    iVar7 = iVar7 + 0x3f >> 6;
  }
  uVar2 = *(int *)(param_1 + 0x10b0) + iVar7;
  uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  if (*(int *)(param_1 + 0x2c8) <= (int)uVar2) {
    uVar2 = *(int *)(param_1 + 0x2c8) - 1;
  }
  return uVar2;
}
