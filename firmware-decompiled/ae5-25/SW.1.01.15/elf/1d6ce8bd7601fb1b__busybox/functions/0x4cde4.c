// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_0004cde4
// 地址：0x4cde4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0004cde4(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 uVar10;

  uVar2 = FUN_0004cd94();
  FUN_0004a944();
  iVar3 = DAT_000d9a80;
  if (*(int *)(param_1 + param_2 * 4) == 0) {
    FUN_000951ba(uVar2);
    uVar2 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(DAT_000d9a80 + 0x90);
    *(undefined4 *)(DAT_000d9a80 + 0x90) = 0;
    FUN_0004fc80(uVar2);
    *(undefined4 *)(iVar3 + 0x90) = uVar10;
    if (param_3 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)FUN_00094da8(param_1 + param_2 * 4,3);
    }
    FUN_0004a944(param_3);
    uVar2 = *param_3;
    iVar3 = FUN_0008b864(uVar2,0x2f);
    if (iVar3 != 0) {
      bVar6 = 0;
LAB_0004cf1a:
      FUN_0004bd5c(bVar6,*param_3,0);
      FUN_0004bdbc(param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar4 = (int *)FUN_000489a4(uVar2);
    iVar3 = DAT_000d9a80;
    iVar7 = *piVar4;
    if (iVar7 == 0) {
      puVar9 = param_3;
      do {
        param_3 = puVar9 + 1;
        iVar3 = FUN_0008b8ec(*puVar9,"command");
        if ((iVar3 != 0) || (pbVar8 = (byte *)puVar9[1], pbVar8 == (byte *)0x0)) {
          bVar6 = 0;
          param_3 = puVar9;
          goto LAB_0004cef6;
        }
        puVar9 = param_3;
      } while ((*pbVar8 != 0x2d) || (pbVar8[1] == 0));
      bVar6 = 0;
      do {
        while( true ) {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
          if (bVar1 != 0x76) break;
LAB_0004cecc:
          bVar6 = bVar1;
        }
        if (0x76 < bVar1) {
LAB_0004cec2:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("%s: %s: invalid option","command",*param_3);
        }
        if (bVar1 != 0) {
          if (bVar1 != 0x56) goto LAB_0004cec2;
          goto LAB_0004cecc;
        }
        param_3 = param_3 + 1;
        pbVar8 = (byte *)*param_3;
      } while ((*pbVar8 == 0x2d) && (pbVar8[1] != 0));
      if (bVar6 != 0) {
        piVar4 = (int *)FUN_000489a4(pbVar8);
        if (*piVar4 != 0) {
          FUN_0004bd5c(bVar6,pbVar8,"a function");
        }
      }
LAB_0004cef6:
      uVar2 = *param_3;
      iVar3 = FUN_000489d0(uVar2);
      if (iVar3 == 0) goto LAB_0004cf1a;
      FUN_0004bd5c(bVar6,uVar2,"a shell builtin");
      FUN_00097222();
      uVar2 = (**(code **)(iVar3 + 4))(param_3);
    }
    else {
      *param_3 = **(undefined4 **)(DAT_000d9a80 + 0x6c);
      *(undefined4 **)(iVar3 + 0x6c) = param_3;
      iVar5 = FUN_00097a46(param_3 + 1);
      *(int *)(iVar3 + 0x68) = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      FUN_000487e0();
      uVar2 = *(undefined4 *)(iVar7 + 0xc);
      *(int *)(iVar3 + 0x98) = *(int *)(iVar3 + 0x98) + 1;
      uVar2 = FUN_0004d49c(uVar2);
    }
    FUN_00097222();
  }
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar2);
}
