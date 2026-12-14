// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed02、FUN_0009c2f6、FUN_000804c4、FUN_0009c6cc、FUN_0009c61e，使用字符串 "/etc/busybox.conf"，并访问全局量 DAT_000d9bfc，根据条件分支处理。
// 名称：FUN_00081080
// 地址：0x81080
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00081080(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  undefined1 auStack_190 [16];
  uint local_180;
  int local_178;
  undefined1 auStack_128 [260];

  DAT_000d9bfc = FUN_0009ed02();
  if ((((DAT_000d9bfc == 0) || (iVar1 = FUN_0009c2f6("/etc/busybox.conf",auStack_190), iVar1 != 0))
      || ((local_180 & 0xf000) != 0x8000)) ||
     (((local_180 & 0x12) != 0 || local_178 != 0 ||
      (iVar1 = FUN_000804c4("/etc/busybox.conf"), iVar1 == 0)))) {
    return;
  }
  DAT_000da657 = 1;
  iVar5 = 0;
  iVar11 = 0;
  piVar9 = (int *)0x0;
  do {
    do {
      do {
        while( true ) {
          while( true ) {
            do {
              iVar2 = FUN_0009c6cc(auStack_128,0x100,iVar1);
              if (iVar2 == 0) {
                FUN_0009c61e(iVar1);
                DAT_000d9c00 = piVar9;
                return;
              }
              iVar11 = iVar11 + 1;
              iVar2 = FUN_0008b864(auStack_128,10);
              if ((iVar2 == 0) && (iVar2 = FUN_0009c684(iVar1), iVar2 == 0)) {
                pcVar4 = "line too long";
                goto LAB_00081152;
              }
              uVar3 = FUN_0008b878(auStack_128,0x23);
              pcVar4 = (char *)FUN_00097706(auStack_128,uVar3);
            } while (*pcVar4 == '\0');
            if (*pcVar4 != '[') break;
            iVar5 = FUN_0008b864(pcVar4,0x5d);
            if (((iVar5 == 0) || (*(char *)(iVar5 + 1) != '\0')) ||
               (pcVar4 = (char *)FUN_00097706(pcVar4 + 1,iVar5), *pcVar4 == '\0')) {
              pcVar4 = "section header";
              goto LAB_00081152;
            }
            iVar5 = FUN_0008b7cc(pcVar4,&DAT_000bd017);
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            else {
              iVar5 = -1;
            }
          }
          if (iVar5 == 1) break;
          if (iVar5 == 0) {
            pcVar4 = "keyword outside section";
            goto LAB_00081152;
          }
          iVar5 = -1;
        }
        iVar2 = FUN_0008b864(pcVar4,0x3d);
        if ((iVar2 == 0) || (pcVar4 = (char *)FUN_00097706(pcVar4,iVar2), *pcVar4 == '\0')) {
          pcVar4 = "keyword";
          goto LAB_00081152;
        }
        iVar6 = FUN_000804d0();
      } while (iVar6 < 0);
      piVar7 = (int *)FUN_000976be(0x14);
      *piVar7 = (int)piVar9;
      piVar7[3] = iVar6;
      iVar6 = 0;
      pcVar4 = (char *)FUN_000976f2(iVar2 + 1);
      do {
        pcVar10 = pcVar4 + 1;
        iVar2 = FUN_0008b878(&DAT_000bde24 + iVar6 * 4,*pcVar4);
        piVar9 = piVar7;
        if (3 < (uint)(iVar2 - (int)(&DAT_000bde24 + iVar6 * 4))) {
          pcVar4 = "mode";
          goto LAB_00081152;
        }
        iVar6 = iVar6 + 1;
        piVar7[4] = piVar7[4] | (uint)*(ushort *)(&DAT_000a55c6 + (iVar2 + -0xbde24) * 2);
        pcVar4 = pcVar10;
      } while (iVar6 != 3);
      pcVar4 = (char *)FUN_000976f2(pcVar10);
    } while (*pcVar4 == '\0');
    if ((pcVar4 == pcVar10) ||
       (puVar8 = (undefined1 *)FUN_0008b864(pcVar4,0x2e), puVar8 == (undefined1 *)0x0)) {
      pcVar4 = "uid.gid";
      goto LAB_00081152;
    }
    *puVar8 = 0x3a;
    iVar2 = FUN_00096ede(piVar7 + 1,pcVar4);
  } while (iVar2 != 0);
  pcVar4 = "unknown user/group";
LAB_00081152:
  FUN_0009c61e(iVar1);
  FUN_000974ac("parse error in %s, line %u: %s","/etc/busybox.conf",iVar11,pcVar4);
  FUN_0009785c(piVar9,0);
  return;
}
