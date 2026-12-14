// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl64、avio_rl32、avio_rl16、avio_r8、avio_get_str16le，操作全局量 DAT_00026b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_000279a0
// 地址：0x279a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000279a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_430 [1028];

  iVar6 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  avio_rl64(uVar4);
  avio_rl64(uVar4);
  iVar1 = avio_rl32(uVar4);
  avio_rl16(uVar4);
  iVar2 = avio_rl16(uVar4);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      avio_r8(uVar4);
    } while (iVar2 != iVar5);
  }
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      while( true ) {
        avio_rl64(uVar4);
        uVar9 = avio_rl64(uVar4);
        iVar7 = (uint)uVar9 + *(int *)(&DAT_00026b60 + iVar6) * -10000;
        iVar8 = (int)((ulonglong)uVar9 >> 0x20) -
                (uint)((uint)uVar9 < (uint)(*(int *)(&DAT_00026b60 + iVar6) * 10000));
        avio_rl16(uVar4);
        avio_rl32(uVar4);
        avio_rl32(uVar4);
        iVar5 = avio_rl32(uVar4);
        iVar3 = avio_get_str16le(uVar4,iVar5 << 1,auStack_430,0x400);
        if (iVar5 <= iVar3) break;
        avio_skip(uVar4,iVar2,iVar5 - iVar3,iVar5 - iVar3 >> 0x1f);
        iVar5 = iVar2 + 1;
        avpriv_new_chapter(param_1,iVar2,1,10000000,iVar7,iVar8,0x8000000000000000,auStack_430);
        iVar2 = iVar5;
        if (iVar1 == iVar5) {
          return 0;
        }
      }
      iVar5 = iVar2 + 1;
      avpriv_new_chapter(param_1,iVar2,1,10000000,iVar7,iVar8,0x8000000000000000,auStack_430);
      iVar2 = iVar5;
    } while (iVar1 != iVar5);
  }
  return 0;
}
