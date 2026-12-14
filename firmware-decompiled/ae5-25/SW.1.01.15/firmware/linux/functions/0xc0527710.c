// 功能：以 "%llu %u\n" 格式向缓冲区输出坏块列表：遍历坏块表打印起始扇区和 acknowledged 标志，直到缓冲区将满。
// 名称：badblocks_show
// 地址：0xc0527710
// 组件：Linux
// 反编译器：Ghidra 12.2

uint badblocks_show(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iStack_30;

  if (*(int *)(param_1 + 0xc) < 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  do {
    iStack_30 = *(int *)(param_1 + 0x18);
    if (iStack_30 << 0x1f < 0) {
      do {
        iStack_30 = *(int *)(param_1 + 0x18);
      } while (iStack_30 << 0x1f < 0);
    }
    uVar5 = 0;
    iVar6 = 0;
    puVar7 = (uint *)(iVar2 + -8);
    do {
      if (*(int *)(param_1 + 4) <= iVar6) {
        uVar3 = (uint)(param_3 != 0);
        if (uVar5 != 0) {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          *(undefined4 *)(param_1 + 8) = 0;
        }
        break;
      }
      uVar3 = puVar7[2];
      uVar8 = puVar7[3];
      uVar4 = uVar3 >> 9 | uVar8 << 0x17;
      if (((uint)(param_3 != 0) & uVar8 >> 0x1f) == 0) {
        uVar9 = *(uint *)(param_1 + 0xc);
        iVar1 = snprintf((char *)(param_2 + uVar5),0x1000 - uVar5,"%llu %u\n",
                         CONCAT44(((uVar8 & 0x7fffffff) >> 9) << (uVar9 & 0xff) |
                                  uVar4 << (uVar9 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar9 & 0xff),
                                  uVar4 << (uVar9 & 0xff)),(uVar3 & 0x1ff) + 1 << (uVar9 & 0xff));
        uVar5 = uVar5 + iVar1;
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 2;
    } while (uVar5 < 0x1000);
    if (iStack_30 == *(int *)(param_1 + 0x18)) {
      return uVar5;
    }
  } while( true );
}
