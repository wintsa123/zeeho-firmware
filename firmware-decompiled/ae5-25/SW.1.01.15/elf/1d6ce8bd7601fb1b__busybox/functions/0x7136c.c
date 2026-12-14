// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0008b934、FUN_0008ba20、FUN_0008b864、FUN_0008b878，操作全局量 DAT_000d9a80、LAB_00071490，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007136c
// 地址：0x7136c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0007136c(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  uint local_150;
  undefined1 auStack_14c [36];
  undefined1 auStack_128 [260];

  iVar1 = DAT_000d9a80;
  iVar7 = 0;
  piVar9 = *(int **)(DAT_000d9a80 + 0x78);
  do {
    if (piVar9 == (int *)0x0) {
      return iVar7 == 0;
    }
    iVar10 = (int)(piVar9 + 2);
    if (((iVar7 == 0) || (iVar2 = FUN_0008b8ec(iVar7,iVar10), iVar2 == 0)) &&
       ((iVar2 = FUN_0008b934(iVar10), iVar2 == 1 ||
        ((iVar3 = FUN_0008ba20(iVar10,param_1,iVar2), iVar3 == 0 &&
         ((*(char *)(param_1 + iVar2) == '/' || (*(char *)(param_1 + iVar2) == '\0')))))))) {
      puVar4 = (undefined1 *)FUN_0008b864(param_2,0x3a);
      if (puVar4 == (undefined1 *)0x0) {
LAB_00071490:
        puVar4 = (undefined1 *)piVar9[1];
        pcVar8 = param_2;
LAB_00071488:
        iVar7 = FUN_0008b8ec(puVar4,pcVar8);
LAB_00071456:
        if (iVar7 == 0) {
          iVar7 = FUN_0008b878(param_2,0x3a);
          uVar6 = FUN_0009763a(param_2,iVar7 - (int)param_2);
          *(undefined4 *)(iVar1 + 0x3c) = uVar6;
          return true;
        }
      }
      else {
        pcVar8 = (char *)piVar9[1];
        if ((*pcVar8 == '*') ||
           (iVar7 = FUN_0008ba20(pcVar8,param_2,puVar4 + (1 - (int)param_2)), iVar7 == 0)) {
          iVar7 = FUN_0008b864(pcVar8,0x3a);
          if (iVar7 == 0) goto LAB_00071490;
          if (*(char *)(iVar7 + 1) == '*') {
            *puVar4 = 0;
            puVar5 = (undefined4 *)FUN_00096ed8(param_2);
            *puVar4 = 0x3a;
            if ((puVar5 == (undefined4 *)0x0) || (pcVar8 = (char *)puVar5[1], pcVar8 == (char *)0x0)
               ) goto LAB_00071496;
            if (((*pcVar8 == 'x') || (*pcVar8 == '*')) &&
               ((((byte)pcVar8[1] == 0 &&
                 (local_150 = (uint)(byte)pcVar8[1],
                 iVar7 = FUN_0001a6c8(*puVar5,auStack_14c,auStack_128,&local_150), iVar7 == 0)) &&
                (local_150 != 0)))) {
              pcVar8 = *(char **)(local_150 + 4);
            }
          }
          else {
            pcVar8 = (char *)(iVar7 + 1);
            if ((*(char *)(iVar7 + 1) != '$') || (9 < *(byte *)(iVar7 + 2) - 0x30)) {
              puVar4 = puVar4 + 1;
              goto LAB_00071488;
            }
          }
          uVar6 = FUN_0001f170(puVar4 + 1,pcVar8);
          iVar7 = FUN_0008b8ec(uVar6,pcVar8);
          FUN_0008603c(uVar6);
          goto LAB_00071456;
        }
      }
LAB_00071496:
      iVar7 = iVar10;
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}
