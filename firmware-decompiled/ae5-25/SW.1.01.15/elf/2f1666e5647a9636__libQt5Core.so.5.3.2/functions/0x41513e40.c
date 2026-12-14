// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41514080、FUN_415140ae、QUnicodeTools::initScripts、malloc、qBadAlloc，操作全局量 DAT_4164a6e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41513e40
// 地址：0x41513e40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41513e40(uint param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar13;
  int local_960;
  undefined1 auStack_948 [8];
  uchar *local_940;
  undefined1 auStack_938 [256];
  int local_838;
  int local_834;
  undefined1 auStack_828 [2052];

  piVar9 = &local_838;
  puVar12 = auStack_948;
  FUN_41514080(piVar9,0);
  FUN_415140ae(puVar12,param_3);
  QUnicodeTools::initScripts(param_2,param_3,local_940);
  iVar11 = 1;
  local_960 = 0;
  while( true ) {
    puVar3 = *(undefined1 **)(puVar12 + 8);
    if (iVar11 != param_3 && param_3 <= iVar11) break;
    bVar1 = puVar3[local_960];
    if ((iVar11 == param_3) || ((uint)(byte)puVar3[iVar11] != (uint)bVar1)) {
      iVar10 = piVar9[1];
      if (iVar10 == *piVar9) {
        puVar3 = (undefined1 *)piVar9[2];
        if (iVar10 != iVar10 * 2) {
          piVar13 = &local_838;
          if (iVar10 * 2 < 0x101) {
            piVar9[2] = (int)auStack_828;
            *piVar9 = 0x100;
          }
          else {
            pvVar4 = malloc(iVar10 << 4);
            if (pvVar4 == (void *)0x0) {
              qBadAlloc();
            }
            piVar13[2] = (int)pvVar4;
            *piVar13 = iVar10 << 1;
          }
          piVar13[1] = 0;
          while( true ) {
            iVar8 = piVar9[1];
            if (iVar10 <= iVar8) break;
            puVar7 = (undefined4 *)(piVar9[2] + iVar8 * 8);
            uVar5 = *(undefined4 *)((int)(puVar3 + iVar8 * 8) + 4);
            *puVar7 = *(undefined4 *)(puVar3 + iVar8 * 8);
            puVar7[1] = uVar5;
            piVar9[1] = iVar8 + 1;
          }
        }
        piVar9[1] = iVar10;
        if ((puVar3 != auStack_828) && (puVar3 != (undefined1 *)piVar9[2])) {
          free(puVar3);
        }
        bVar2 = false;
        iVar6 = piVar9[1];
        for (iVar8 = iVar6; iVar8 < iVar10; iVar8 = iVar8 + 1) {
          bVar2 = true;
        }
        if (iVar10 < iVar6) {
          iVar10 = iVar6;
        }
        if (bVar2) {
          local_834 = iVar10;
        }
      }
      iVar8 = piVar9[1];
      piVar9[1] = iVar8 + 1;
      iVar10 = piVar9[2];
      *(int *)(iVar10 + iVar8 * 8) = local_960;
      *(uint *)(iVar10 + iVar8 * 8 + 4) = (uint)bVar1;
      local_960 = iVar11;
    }
    iVar11 = iVar11 + 1;
  }
  if (puVar3 != auStack_938) {
    free(puVar3);
  }
  if (param_1 < 4) {
    iVar11 = (int)(char)(&DAT_4164a6e4)[param_1];
  }
  else {
    iVar11 = 0;
  }
  QUnicodeTools::initCharAttributes(param_2,param_3,piVar9[2],piVar9[1],param_4,iVar11);
  if ((undefined1 *)piVar9[2] != auStack_828) {
    free((undefined1 *)piVar9[2]);
  }
  return;
}
