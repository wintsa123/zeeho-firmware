// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e5ef8、FUN_000e51c4、FUN_000e6ef0、FUN_000e799c、FUN_000e6f10，使用字符串 "%s: RSS: %zdMb "，并访问全局量 DAT_00189a10，根据条件分支处理。
// 名称：FUN_000de7fc
// 地址：0xde7fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de7fc(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  int extraout_r2;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  code *pcVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  uint local_44;
  uint local_3c;
  int local_34;

  cVar5 = DAT_00189a10;
  uVar4 = DAT_00189a0c;
  uVar3 = DAT_00189a08;
  local_44 = 0;
  pcVar11 = (code *)0x0;
  local_34 = 0;
  local_3c = 0;
  puVar7 = &DAT_0012f958;
  bVar12 = DAT_00189a08 != 0;
  while( true ) {
    FUN_000e5ef8(100,puVar7);
    uVar15 = FUN_000e51c4();
    puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    uVar9 = (uint)uVar15 >> 0x14;
    if (DAT_00189984 != 0) {
      iVar1 = local_3c * -0x33333331;
      if ((local_3c * 0xb) / 10 < uVar9) {
        uVar15 = FUN_000e6ef0("%s: RSS: %zdMb\n",DAT_0012f958,uVar9);
        local_3c = uVar9;
        iVar1 = extraout_r2;
      }
      uVar15 = FUN_000e799c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),iVar1);
      puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      puVar6 = (undefined4 *)uVar15;
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(local_34 * -0x33333331);
        if ((uint)(local_34 * 0xb) / 10 < (uint)puVar6[1]) {
          FUN_000e6ef0("%s: StackDepot: %zd ids; %zdM allocated\n",DAT_0012f958,*puVar6,
                       (uint)puVar6[1] >> 0x14);
          local_34 = puVar6[1];
          puVar7 = extraout_r1_03;
        }
      }
    }
    if (uVar3 < uVar9 && bVar12) break;
    if (uVar4 != 0) {
      if (uVar4 < uVar9) {
        pcVar10 = (code *)(((uint)pcVar11 ^ 1) & 1);
      }
      else {
        pcVar10 = (code *)0x0;
      }
      if (pcVar10 == (code *)0x0) {
        if (uVar4 < uVar9) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)pcVar11 & 1;
        }
        if ((uVar8 != 0) && (pcVar11 = DAT_00189988, DAT_00189988 != (code *)0x0)) {
          (*DAT_00189988)(0);
          puVar7 = extraout_r1;
          pcVar11 = pcVar10;
        }
      }
      else {
        FUN_000e6f10("%s: soft rss limit exhausted (%zdMb vs %zdMb)\n",DAT_0012f958,uVar4,uVar9);
        puVar7 = extraout_r1_01;
        pcVar11 = pcVar10;
        if (DAT_00189988 != (code *)0x0) {
          (*DAT_00189988)(1);
          puVar7 = extraout_r1_02;
        }
      }
    }
    if (cVar5 != '\0') {
      dVar13 = (double)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar13 * 1.1;
      dVar14 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      uVar8 = in_fpscr & 0xfffffff | (uint)(dVar14 < dVar13) << 0x1f |
              (uint)(dVar14 == dVar13) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(dVar14) || NAN(dVar13)) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        FUN_000e6ef0("\n\nHEAP PROFILE at RSS %zdMb\n",uVar9);
        __sanitizer_print_memory_profile(0x5a,0x14);
        puVar7 = extraout_r1_00;
        local_44 = uVar9;
      }
    }
  }
  FUN_000e6f10("%s: hard rss limit exhausted (%zdMb vs %zdMb)\n",DAT_0012f958,uVar3,uVar9);
  FUN_000e59e0();
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
