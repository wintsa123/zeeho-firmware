// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c7b6、FUN_00097564、FUN_0008be0c、FUN_0008b864、FUN_0008b248，使用字符串 " "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0002a018
// 地址：0x2a018
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002a018(undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char cVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint in_fpscr;
  undefined8 uVar18;
  int local_58;
  int local_54;
  int local_3c;
  int local_38;
  int iStack_34;

  uVar5 = FUN_0009c7b6(*param_1);
  iVar3 = DAT_000d9a80;
  iVar16 = param_1[1];
  local_58 = param_1[2];
  local_3c = param_1[3];
  iVar14 = param_1[4];
  uVar13 = *(uint *)(DAT_000d9a80 + 0x178);
  if (iVar16 == 0) {
    local_3c = 0x1d0;
    iVar16 = FUN_00097564(0);
  }
  local_54 = 0;
  uVar13 = uVar13 & 0xff;
  iVar7 = 0;
  do {
    iVar15 = iVar16 + local_58;
    if (iVar14 < 1) {
LAB_0002a1c8:
      iVar10 = iVar14;
      iVar7 = iVar14;
    }
    else {
      if ((*(uint *)(iVar3 + 0x178) & 0xff00) != 0x2100) {
        if (uVar13 == 0) {
          pcVar4 = (char *)(local_54 + iVar15);
          do {
            pcVar12 = pcVar4;
            local_54 = (int)pcVar12 - iVar15;
            pcVar4 = pcVar12 + 1;
          } while (*pcVar12 == '\n');
          iVar10 = FUN_0008be0c(pcVar12,"\n\n");
          if (iVar10 != 0) {
            iVar10 = iVar10 - iVar15;
            for (iVar7 = iVar10; cVar11 = *(char *)(iVar15 + iVar7), cVar11 == '\n';
                iVar7 = iVar7 + 1) {
            }
            goto LAB_0002a09e;
          }
        }
        else {
          iVar10 = FUN_0008b864(iVar15 + iVar7,uVar13);
          if ((iVar10 != 0) || (iVar10 = FUN_0008b248(iVar15 + iVar7,0,iVar14 - iVar7), iVar10 != 0)
             ) {
            iVar10 = iVar10 - iVar15;
            iVar7 = iVar10 + 1;
            goto LAB_0002a186;
          }
        }
        goto LAB_0002a1c8;
      }
      if (*(int *)(iVar3 + -0x1c) == 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0x180);
      }
      else {
        uVar6 = *(undefined4 *)(iVar3 + 0x184);
      }
      iVar7 = FUN_0009afda(uVar6,iVar15,1,&local_38,0);
      if (iVar7 != 0) goto LAB_0002a1c8;
      cVar11 = *(char *)(iVar15 + iStack_34);
      iVar10 = local_38;
      iVar7 = iStack_34;
LAB_0002a09e:
      if (cVar11 != '\0') {
LAB_0002a186:
        uVar17 = 1;
        iVar8 = iVar14;
        goto LAB_0002a18a;
      }
    }
    if (0 < local_58) {
      FUN_0008b2f8(iVar16,iVar15,iVar14 + 1);
      local_58 = 0;
    }
    iVar16 = FUN_00091564(iVar16,local_58 + iVar14 + 0x80,&local_3c);
    iVar15 = iVar16 + local_58;
    iVar8 = FUN_00097164(uVar5,iVar15 + iVar14,(local_3c - iVar14) + -1);
    iVar8 = iVar8 + iVar14;
    bVar1 = iVar14 <= iVar8;
    if (!bVar1) {
      puVar9 = (undefined4 *)FUN_000986b4();
      uVar18 = VectorSignedToFloat(*puVar9,(byte)(in_fpscr >> 0x16) & 3);
      FUN_000918f2((int)uVar18,*(undefined4 *)(iVar3 + 0x44));
      iVar8 = 0;
    }
    uVar17 = (uint)bVar1;
    *(undefined1 *)(iVar15 + iVar8) = 0;
    if (iVar8 <= iVar14) {
      if (iVar8 == 0) {
        uVar17 = uVar17 - 1;
      }
      else {
LAB_0002a18a:
        uVar2 = *(undefined1 *)(iVar15 + iVar10);
        *(undefined1 *)(iVar15 + iVar10) = 0;
        FUN_00091932(param_2,local_54 + iVar15);
        *param_2 = *param_2 | 0x200;
        *(undefined1 *)(iVar15 + iVar10) = uVar2;
        uVar2 = *(undefined1 *)(iVar15 + iVar7);
        *(undefined1 *)(iVar15 + iVar7) = 0;
        FUN_00091932(*(undefined4 *)(iVar3 + 0x28),iVar15 + iVar10);
        *(undefined1 *)(iVar15 + iVar7) = uVar2;
      }
      param_1[2] = local_58 + iVar7;
      param_1[4] = iVar8 - iVar7;
      param_1[1] = iVar16;
      param_1[3] = local_3c;
      return uVar17;
    }
    iVar7 = iVar14;
    iVar14 = iVar8;
  } while( true );
}
