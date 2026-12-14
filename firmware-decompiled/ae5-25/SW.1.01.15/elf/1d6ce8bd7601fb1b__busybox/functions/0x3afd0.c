// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035f10、FUN_0008b934、FUN_00097610、FUN_0008b908、FUN_00099c88，使用字符串 "%s: socket ignored"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003afd0
// 地址：0x3afd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003afd0(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;

  pcVar3 = (char *)FUN_00035f10();
  if (*pcVar3 != '\0') {
    uVar6 = param_2[4];
    if ((uVar6 & 0xf000) == 0xc000) {
      pcVar3 = "%s: socket ignored";
    }
    else {
      param_3[4] = 0;
      if (((uVar6 & 0xf000) != 0x4000) && (1 < (uint)param_2[5])) {
        for (piVar7 = (int *)param_3[3];
            (piVar7 != (int *)0x0 &&
            ((param_2[0x19] != piVar7[5] || param_2[0x18] != piVar7[4] ||
             (param_2[1] != piVar7[3] || *param_2 != piVar7[2])))); piVar7 = (int *)*piVar7) {
        }
        param_3[4] = piVar7;
        if (piVar7 == (int *)0x0) {
          iVar4 = FUN_0008b934(pcVar3);
          puVar5 = (undefined4 *)FUN_00097610(iVar4 + 0x20);
          uVar8 = param_3[3];
          param_3[3] = puVar5;
          *puVar5 = uVar8;
          iVar4 = param_2[1];
          puVar5[2] = *param_2;
          puVar5[3] = iVar4;
          iVar4 = param_2[0x18];
          iVar9 = param_2[0x19];
          puVar5[4] = iVar4;
          puVar5[5] = iVar9;
          FUN_0008b908(puVar5 + 6,pcVar3,iVar4,iVar9,param_4);
        }
      }
      if ((param_3[7] != param_2[1] || param_3[6] != *param_2) ||
         (param_3[0x1f] != param_2[0x19] || param_3[0x1e] != param_2[0x18])) {
        for (piVar7 = (int *)param_3[2]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if (*(char *)piVar7[1] == '/') {
            iVar4 = FUN_00099c88((char *)piVar7[1],pcVar3,9);
            if (iVar4 == 0) {
              return 2;
            }
          }
          else {
            pcVar10 = pcVar3 + -1;
            while( true ) {
              pcVar1 = pcVar10 + 1;
              if (*pcVar1 == '\0') break;
              if ((((pcVar3 == pcVar1) || (cVar2 = *pcVar10, pcVar10 = pcVar1, cVar2 == '/')) &&
                  (pcVar10 = pcVar1, *pcVar1 != '/')) &&
                 (iVar4 = FUN_00099c88(piVar7[1],pcVar1,9), iVar4 == 0)) {
                return 2;
              }
            }
          }
        }
        if ((param_3[4] == 0) && ((param_2[4] & 0xf000U) == 0x8000)) {
          iVar4 = FUN_000977e0(param_1,0);
          if (iVar4 < 0) {
            return 0;
          }
        }
        else {
          iVar4 = -1;
        }
        iVar9 = FUN_0003ad80(param_3,pcVar3,param_1,param_2);
        if (iVar9 == 0) {
          return 0;
        }
        if (iVar4 == -1) {
          return 1;
        }
        FUN_00080ff4(iVar4,*param_3,param_2[0xc],param_2[0xd]);
        FUN_0009ea74(iVar4);
        uVar6 = (uint)(param_2[0xc] * -0x800000) >> 0x17;
        FUN_0008b6e8(&DAT_000d9228,0,uVar6);
        FUN_00080e00(*param_3,&DAT_000d9228,uVar6);
        return 1;
      }
      pcVar3 = "%s: file is the archive; skipping";
    }
    FUN_000974ac(pcVar3,param_1);
  }
  return 1;
}
