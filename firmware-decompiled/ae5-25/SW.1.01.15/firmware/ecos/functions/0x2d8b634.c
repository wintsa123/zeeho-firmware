// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d546、0x2d549、0x2d408。
// 名称：FUN_ram_02d8b634
// 地址：0x2d8b634
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b634(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar5 = param_1[4];
  iVar10 = param_1[2];
  iVar6 = param_1[1];
  iVar9 = (uint)*(byte *)(iVar5 + 0x2d546) - iVar6;
  while( true ) {
    iVar8 = iVar9 + iVar6;
    if (4 < iVar8) {
      param_1[1] = iVar6;
      bVar2 = *(byte *)(iVar5 + 0x2d549);
      uVar7 = (uint)bVar2;
      *(short *)(iVar5 + 0x2d408) =
           (short)(((uint)*(byte *)(iVar5 + 0x2d548) << 8 | (uint)*(byte *)(iVar5 + 0x2d547) << 0x10
                   | uVar7) >> 4);
      if ((bVar2 & 3) == 0) {
        *(undefined1 *)(iVar5 + 0x2d35b) = 3;
        uVar7 = uVar7 & 0xc | 3;
      }
      else {
        *(byte *)(iVar5 + 0x2d35b) = bVar2 & 3;
        uVar7 = uVar7 & 0xf;
      }
      bVar2 = *(byte *)(iVar5 + 0x2d54a);
      *(byte *)(iVar5 + 0x2d2ce) = bVar2 >> 7;
      *(byte *)(iVar5 + 0x2d43b) = bVar2 >> 1 & 1;
      if ((*(char *)(iVar5 + 0x2d422) == '\0') && ((bVar2 >> 1 & 1) != 0)) {
        *(undefined2 *)(iVar5 + 0x2d58a) = 1000;
      }
      else {
        sVar3 = *(short *)(iVar5 + 0x2d58a);
        if (sVar3 != 0) {
          *(short *)(iVar5 + 0x2d58a) = sVar3 + -1;
        }
      }
      bVar4 = *(byte *)(iVar5 + 0x2d54b) >> 7;
      *(byte *)(iVar5 + 0x2d43c) = bVar4;
      *(ushort *)(iVar5 + 0x2d36a) = (ushort)(uVar7 << 9) | (ushort)bVar4 | (ushort)bVar2 << 1;
      *(byte *)(iVar5 + 0x2d571) = *(byte *)(iVar5 + 0x2d571) | 2;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
      return 1;
    }
    if (iVar10 <= iVar6) break;
    puVar1 = (undefined1 *)(*param_1 + iVar6);
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar5 + iVar8 + 0x2d547) = *puVar1;
  }
  *(char *)(iVar5 + 0x2d546) = (char)iVar8;
  return 0;
}
