// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x224、0x220、0x4c957f2d。
// 名称：FUN_000fa800
// 地址：0xfa800
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fa800(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  *(undefined4 *)(param_1 + 0x224) = 0;
  if (*(int *)(param_1 + 0x220) != 0) {
    iVar8 = 0;
    iVar7 = 0;
    iVar12 = 0;
    iVar11 = 0;
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    uVar1 = 0;
    iVar2 = 0;
    piVar9 = (int *)(param_1 + 0x1c);
    iVar3 = *piVar9;
    do {
      iVar10 = iVar2 - iVar4;
      if ((uVar1 & 1) == 0) {
        iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
        iVar4 = iVar3 >> 3;
        iVar2 = iVar10 + iVar4;
        iVar10 = iVar2 - iVar5;
        if ((uVar1 & 2) == 0) {
          iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
          iVar5 = iVar3 >> 3;
          iVar2 = iVar10 + iVar5;
          iVar10 = iVar2 - iVar6;
          if ((uVar1 & 4) == 0) {
            iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
            iVar6 = iVar3 >> 3;
            iVar2 = iVar10 + iVar6;
            iVar10 = iVar2 - iVar11;
            if ((uVar1 & 8) == 0) {
              iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
              iVar11 = iVar3 >> 3;
              iVar2 = iVar10 + iVar11;
              iVar10 = iVar2 - iVar12;
              if ((uVar1 & 0x10) == 0) {
                iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
                iVar12 = iVar3 >> 3;
                iVar2 = iVar10 + iVar12;
                iVar10 = iVar2 - iVar7;
                if ((uVar1 & 0x20) == 0) {
                  iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
                  iVar7 = iVar3 >> 3;
                  iVar2 = iVar10 + iVar7;
                  iVar10 = iVar2 - iVar8;
                  if (uVar1 >> 6 == 0) {
                    iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
                    iVar8 = iVar3 >> 3;
                    iVar2 = iVar10 + iVar8;
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = iVar3 * 0x4c957f2d + -0x8987eb1;
      uVar1 = uVar1 + 1;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar2 + (iVar3 >> 3);
    } while (uVar1 != 0x80);
    *(int *)(param_1 + 0x1c) = iVar3 * 0x4c957f2d + -0x8987eb1;
  }
  return;
}
