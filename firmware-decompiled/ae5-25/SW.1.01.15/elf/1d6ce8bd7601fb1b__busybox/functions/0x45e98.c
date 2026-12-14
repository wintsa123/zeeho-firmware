// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045558、FUN_0008a950、FUN_00045df8、FUN_000455d4、FUN_0004568c，使用字符串 "internal error"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00045e98
// 地址：0x45e98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00045e98(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;

  iVar1 = DAT_000d9a80;
  piVar13 = &DAT_000d9a80;
  iVar8 = *(int *)(DAT_000d9a80 + 0x38) + (param_1 + 0x7ffffff) * 0x20;
  if ((*(ushort *)(*(int *)(DAT_000d9a80 + 0x38) + (param_1 + 0x7ffffff) * 0x20) & 0xf000) != 0x4000
     ) {
    FUN_00045558("internal error");
  }
  if (*(uint *)(iVar8 + 4) < (uint)(*(int *)(iVar1 + 0x10) << 1)) {
    FUN_0008a950("%s: bad directory: size<32",iVar1 + 0x1510,*(int *)(iVar1 + 0x10),
                 *(uint *)(iVar8 + 4),param_1,piVar13,param_3);
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  uVar10 = 0;
  do {
    if (*(uint *)(iVar8 + 4) <= uVar10) {
      return;
    }
    uVar2 = FUN_00045df8(iVar8,uVar10 >> 10);
    iVar9 = *piVar13;
    iVar12 = iVar9 + 0x1110;
    FUN_000455d4(uVar2,iVar12);
    iVar5 = (uVar10 & 0x3ff) + 2;
    iVar11 = iVar12 + iVar5;
    uVar6 = (uint)*(ushort *)(iVar11 + -2);
    if (*(ushort *)(iVar9 + 0x110) < uVar6) {
      FUN_0008a950("%s contains a bad inode number for file \'%.*s\'. ",iVar9 + 0x1510,
                   *(undefined4 *)(iVar9 + 0x14),iVar11);
      iVar3 = FUN_0004568c("Remove",1);
      uVar6 = 0;
      if (iVar3 != 0) {
        uVar6 = 0;
        *(undefined2 *)(iVar11 + -2) = 0;
        FUN_000428a0(uVar2,iVar12);
      }
    }
    FUN_00042914(iVar11);
    if ((uVar6 == 0) || (*(ushort *)(*piVar13 + 0x110) < uVar6)) {
      puVar7 = (ushort *)0x0;
    }
    else {
      iVar3 = *(int *)(*piVar13 + 0x38);
      puVar7 = (ushort *)(iVar3 + (uVar6 + 0x7ffffff) * 0x20);
      FUN_000457bc(uVar6,*(undefined2 *)(iVar3 + (uVar6 + 0x7ffffff) * 0x20));
    }
    FUN_00041080();
    if (uVar10 == 0) {
      if (((puVar7 == (ushort *)0x0) || (*(char *)(iVar12 + iVar5) != '.')) ||
         (*(char *)(iVar11 + 1) != '\0')) {
        FUN_0008a950("%s: bad directory: \'.\' isn\'t first\n",iVar9 + 0x1510);
        *(undefined4 *)(iVar9 + 8) = 1;
        goto LAB_00045fae;
      }
    }
    else {
LAB_00045fae:
      if (uVar10 == *(uint *)(iVar9 + 0x10)) {
        if ((puVar7 != (ushort *)0x0) && (iVar5 = FUN_0008b8ec(&LAB_000ac7e8,iVar11), iVar5 == 0))
        goto LAB_0004602c;
        FUN_0008a950("%s: bad directory: \'..\' isn\'t second\n",iVar9 + 0x1510);
        *(undefined4 *)(iVar9 + 8) = 1;
      }
      if (puVar7 != (ushort *)0x0) {
        FUN_00042914(iVar11);
        if (DAT_000d9a98 << 0x1f < 0) {
          if (DAT_000d9a98 << 0x1c < 0) {
            FUN_0008a950("%6d %07o %3d ",uVar6,*puVar7,*(undefined1 *)((int)puVar7 + 0xd));
          }
          puVar4 = &DAT_000a750b;
          if ((*puVar7 & 0xf000) == 0x4000) {
            puVar4 = &DAT_000b9306;
          }
          FUN_0008a950("%s%s\n",iVar9 + 0x1510,puVar4);
        }
        FUN_00045d50(uVar6);
        if ((*puVar7 & 0xf000) == 0x4000) {
          FUN_00045e98(uVar6);
        }
        FUN_00041080();
      }
    }
LAB_0004602c:
    uVar10 = uVar10 + *(int *)(iVar1 + 0x10);
  } while( true );
}
