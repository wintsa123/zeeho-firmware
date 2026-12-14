// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c54、FUN_0002a478、FUN_00026208、FUN_000914b6、FUN_00025ee0，操作全局量 DAT_000d9a80、LAB_0002a688，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a670
// 地址：0x2a670
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002a670(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + -0x24) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = 1;
LAB_0002a688:
  do {
    while( true ) {
      do {
        uVar2 = FUN_00029c54(0x7ff8d425);
        if (uVar2 == 0x2000000) {
          return;
        }
      } while ((uVar2 & 0xc000) != 0);
      *(int *)(iVar1 + -0x5c) = iVar1 + -0x74;
      if (-1 < (int)(uVar2 << 8)) break;
      iVar5 = iVar1 + -0x80;
LAB_0002a6ae:
      *(int *)(iVar1 + -0x5c) = iVar5;
LAB_0002a6b2:
      FUN_0002a478();
    }
    if ((uVar2 & 0x1000000) != 0) {
      iVar5 = iVar1 + -0x68;
      goto LAB_0002a6ae;
    }
    if ((int)(uVar2 << 9) < 0) {
      FUN_00029c54(0x10000000);
      *(int *)(iVar1 + -0x24) = *(int *)(iVar1 + -0x24) + 1;
      piVar3 = (int *)FUN_00026208(*(undefined4 *)(iVar1 + -0x40),*(undefined4 *)(iVar1 + 8));
      *piVar3 = 0;
      piVar3[1] = 0;
      do {
        iVar5 = FUN_00029c54(0x4000002);
        if (-1 < iVar5 << 5) break;
        iVar5 = FUN_00026208(*(undefined4 *)(iVar1 + -0x48),*(undefined4 *)(iVar1 + 8));
        iVar6 = *piVar3;
        *piVar3 = iVar6 + 1;
        *(int *)(iVar5 + 0x14) = iVar6;
        iVar5 = FUN_00029c54(0x102);
      } while (-1 < iVar5 << 0x1e);
      *(int **)(iVar1 + -0x5c) = piVar3 + 1;
      FUN_0002a478();
      FUN_000914b6(*(undefined4 *)(iVar1 + -0x48));
      goto LAB_0002a688;
    }
    if ((uVar2 & 0x7c380425) == 0) {
      FUN_00025ee0();
      goto LAB_0002a6b2;
    }
    FUN_00025ee0();
    iVar5 = FUN_00025fdc(0xd00);
    uVar4 = FUN_0002a1e0(0x200d000);
    *(undefined4 *)(iVar5 + 8) = uVar4;
    if (*(int *)(iVar1 + 4) << 0x13 < 0) {
      FUN_00025ee0();
      FUN_0002a478();
    }
    else {
      FUN_00025fdc(0x400);
    }
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar1 + -0x70);
  } while( true );
}
