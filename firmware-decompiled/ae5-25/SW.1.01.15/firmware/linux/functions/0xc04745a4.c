// 功能：功能未能确认；可见对 disableIRQinterrupts、seq_printf 的调用。
// 名称：zoneinfo_show
// 地址：0xc04745a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zoneinfo_show(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  byte in_Q;
  uint in_cpsr;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;

  puVar2 = param_2;
  do {
    uVar6 = in_cpsr;
    if (param_2[0xc] != 0) {
      iVar8 = (uint)(byte)(((int)param_2[0xc] < 0) << 4 | 4U | in_Q) << 0x1b;
      disableIRQinterrupts();
      puVar7 = puVar2;
      seq_printf(param_1,"Node %d, zone %8s",puVar2[0x17b],param_2[0xd]);
      if (puVar2[0xc] == 0) {
        if (puVar2[0xc4] != 0) {
          puVar2 = puVar7 + 0xb8;
          goto LAB_c0474704;
        }
      }
      else {
        puVar2 = puVar7;
LAB_c0474704:
        if (param_2 == puVar2) {
          seq_printf(param_1,"\n  per-node stats");
          ppuVar4 = &PTR_s_nr_inactive_anon_c06d1b90;
          pcVar1 = "nr_inactive_anon";
          puVar2 = (undefined4 *)&DAT_c08423b0;
          while( true ) {
            seq_printf(param_1,"\n      %-12s %lu",pcVar1,*puVar2);
            if (ppuVar4 == &PTR_s_nr_written_c06d1bf4) break;
            ppuVar4 = ppuVar4 + 1;
            pcVar1 = *ppuVar4;
            puVar2 = puVar2 + 1;
          }
        }
      }
      seq_printf(param_1,
                 "\n  pages free     %lu\n        min      %lu\n        low      %lu\n        high     %lu\n   node_scanned  %lu\n        spanned  %lu\n        present  %lu\n        managed  %lu"
                 ,param_2[0xa8],*param_2,param_2[1],param_2[2],_DAT_c08423cc,param_2[0xb],
                 param_2[0xc],param_2[10],puVar7,iVar8);
      seq_printf(param_1,"\n        protection: (%ld",param_2[4]);
      seq_printf(param_1,", %ld",param_2[5]);
      seq_putc(param_1,0x29);
      puVar2 = puVar7;
      if (param_2[0xc] != 0) {
        pcVar1 = "nr_free_pages";
        ppuVar4 = &PTR_s_nr_zone_inactive_anon_c06d1b54;
        puVar3 = param_2 + 0xa8;
        while( true ) {
          seq_printf(param_1,"\n      %-12s %lu",pcVar1,*puVar3);
          if (ppuVar4 == &PTR_s_nr_inactive_anon_c06d1b90) break;
          pcVar1 = *ppuVar4;
          ppuVar4 = ppuVar4 + 1;
          puVar3 = puVar3 + 1;
        }
        seq_printf(param_1,"\n  pagesets");
        puVar3 = (undefined4 *)param_2[7];
        uVar5 = puVar3[2];
        seq_printf(param_1,
                   "\n    cpu: %i\n              count: %i\n              high:  %i\n              batch: %i"
                   ,0,*puVar3,puVar3[1],uVar5);
        seq_printf(param_1,
                   "\n  node_unreclaimable:  %u\n  start_pfn:           %lu\n  node_inactive_ratio: %u"
                   ,0xf < (int)puVar7[0x183],param_2[9],*(undefined4 *)(param_2[6] + 0x664),uVar5);
      }
      seq_putc(param_1,10);
      uVar6 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
    }
    param_2 = param_2 + 0xb8;
    in_cpsr = uVar6;
    if (0x2e0 < (int)param_2 - (int)puVar2) {
      return 0;
    }
  } while( true );
}
