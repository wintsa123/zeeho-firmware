// 功能：扫描后修复硬链接：遍历 unlinked 目录中的链接占位对象，按链接对象号查找目标对象并更新等价对象指针，找不到则清空链接。
// 名称：yaffs_link_fixup
// 地址：0xc04f2680
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_link_fixup(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;

  piVar6 = (int *)*param_2;
  piVar7 = (int *)*piVar6;
  if (param_2 == piVar6) {
    return;
  }
  do {
    uVar5 = piVar6[0x16];
    uVar2 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    uVar1 = -uVar2;
    uVar2 = uVar2 & 0xff;
    if (-1 < (int)uVar1) {
      uVar2 = -(uVar1 & 0xff);
    }
    for (piVar3 = *(int **)(param_1 + uVar2 * 0xc + 0x16c);
        piVar3 != (int *)(uVar2 * 0xc + 0x16c + param_1); piVar3 = (int *)*piVar3) {
      if (uVar5 == piVar3[9]) {
        if (((uint)(piVar3 + -3 != (int *)0x0) & (*(byte *)((int)piVar3 + -0xb) ^ 2) >> 1) != 0) {
          piVar6[0x15] = (int)(piVar3 + -3);
          iVar4 = piVar3[2];
          *(int **)(iVar4 + 4) = piVar6;
          *piVar6 = iVar4;
          piVar6[1] = (int)(piVar3 + 2);
          piVar3[2] = (int)piVar6;
          piVar3 = (int *)*piVar7;
          goto joined_r0xc04f26f6;
        }
        break;
      }
    }
    piVar6[0x15] = 0;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    piVar3 = (int *)*piVar7;
joined_r0xc04f26f6:
    if (param_2 == piVar7) {
      return;
    }
    piVar6 = piVar7;
    piVar7 = piVar3;
  } while( true );
}
