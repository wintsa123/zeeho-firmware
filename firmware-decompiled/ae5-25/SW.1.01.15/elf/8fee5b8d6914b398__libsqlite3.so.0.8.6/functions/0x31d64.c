// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_value_type、sqlite3_result_value、sqlite3_value_double、sqlite3_snprintf、FUN_00016e70，使用字符串 "%!.15g"，并访问全局量 DAT_00085894，按多分支选择处理路径。
// 名称：FUN_00031d64
// 地址：0x31d64
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031d64(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  undefined4 extraout_s1;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  double local_60;
  undefined1 auStack_54 [56];

  uVar2 = sqlite3_value_type(*param_3);
  switch(uVar2) {
  case 1:
    sqlite3_result_value(param_1,*param_3);
    break;
  case 2:
    uVar2 = sqlite3_value_double(*param_3);
    dVar15 = (double)CONCAT44(extraout_s1,uVar2);
    dVar17 = dVar15;
    sqlite3_snprintf(0x32,auStack_54,"%!.15g");
    FUN_00016e70(auStack_54,&local_60,0x14,1,dVar17);
    if (local_60 != dVar15) {
      sqlite3_snprintf(0x32,auStack_54,"%!.20e");
      dVar17 = dVar15;
    }
    sqlite3_result_text(param_1,auStack_54,0xffffffff,0xffffffff,dVar17);
    return;
  case 3:
    uVar16 = sqlite3_value_text(*param_3);
    iVar3 = (int)((ulonglong)uVar16 >> 0x20);
    pcVar12 = (char *)uVar16;
    if (pcVar12 != (char *)0x0) {
      cVar9 = *pcVar12;
      if (cVar9 == '\0') {
        pcVar8 = (char *)0x3;
        iVar10 = 0;
      }
      else {
        uVar5 = 0;
        iVar3 = 0;
        pcVar8 = pcVar12;
        do {
          pcVar13 = pcVar8 + (1 - (int)pcVar12);
          if (cVar9 == '\'') {
            bVar14 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + (uint)bVar14;
          }
          pcVar8 = pcVar8 + 1;
          cVar9 = *pcVar8;
        } while (cVar9 != '\0');
        pcVar8 = pcVar13 + uVar5 + 3;
        iVar10 = iVar3 + ((int)pcVar13 >> 0x1f) + (uint)CARRY4(uVar5,(uint)pcVar13) +
                 (uint)((char *)0xfffffffc < pcVar13 + uVar5);
      }
      puVar4 = (undefined1 *)FUN_0002c2d0(param_1,iVar3,pcVar8,iVar10);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0x27;
        cVar9 = *pcVar12;
        if (cVar9 == '\0') {
          iVar3 = 1;
          iVar10 = 2;
        }
        else {
          iVar3 = 1;
          do {
            puVar4[iVar3] = cVar9;
            iVar10 = iVar3 + 1;
            cVar1 = *pcVar12;
            if (cVar1 == '\'') {
              puVar4[iVar10] = 0x27;
              iVar3 = iVar3 + 2;
            }
            pcVar12 = pcVar12 + 1;
            cVar9 = *pcVar12;
            if (cVar1 != '\'') {
              iVar3 = iVar10;
            }
          } while (cVar9 != '\0');
          iVar10 = iVar3 + 1;
        }
        puVar4[iVar3] = 0x27;
        puVar4[iVar10] = 0;
        sqlite3_result_text(param_1,puVar4,iVar10,sqlite3_free);
        return;
      }
    }
    break;
  case 4:
    iVar3 = sqlite3_value_blob(*param_3);
    uVar16 = sqlite3_value_bytes(*param_3);
    uVar5 = (uint)uVar16;
    uVar6 = uVar5 + 2;
    puVar4 = (undefined1 *)
             FUN_0002c2d0(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar6 * 2,
                          (((int)uVar5 >> 0x1f) + (uint)(0xfffffffd < uVar5)) * 2 +
                          (uint)CARRY4(uVar6,uVar6));
    if (puVar4 != (undefined1 *)0x0) {
      if (0 < (int)uVar5) {
        pbVar7 = (byte *)(iVar3 + -1);
        puVar11 = puVar4;
        do {
          pbVar7 = pbVar7 + 1;
          puVar11[2] = (&DAT_00085894)[*pbVar7 >> 4];
          puVar11[3] = (&DAT_00085894)[*pbVar7 & 0xf];
          puVar11 = puVar11 + 2;
        } while ((byte *)(iVar3 + uVar5 + -1) != pbVar7);
      }
      puVar4[uVar5 * 2 + 2] = 0x27;
      puVar4[uVar5 * 2 + 3] = 0;
      puVar4[1] = 0x27;
      *puVar4 = 0x58;
      sqlite3_result_text(param_1,puVar4,0xffffffff);
      sqlite3_free(puVar4);
      return;
    }
    break;
  default:
    sqlite3_result_text(param_1,"NULL",4,0);
  }
  return;
}
