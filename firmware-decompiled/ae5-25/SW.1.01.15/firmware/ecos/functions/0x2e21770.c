// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e21544、FUN_ram_02e6869e、FUN_ram_02e215b6，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，并访问全局量 LAB_ram_02e217f0，根据条件分支处理。
// 名称：FUN_ram_02e21770
// 地址：0x2e21770
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e21770(int param_1)

{
  char *pcVar1;
  undefined2 *puVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;

  if (param_1 == 0) {
    pcVar1 = "Error! %s failed due to NULL psi-monitor instance!!!\n";
  }
  else {
    puVar2 = (undefined2 *)FUN_ram_02e21544();
    if (puVar2 != (undefined2 *)0x0) {
      FUN_ram_02e6869e("PAT: ");
      FUN_ram_02e6869e("transport_stream_id=0x%x ",*puVar2);
      FUN_ram_02e6869e("version_number=0x%02x ",*(undefined1 *)(puVar2 + 1));
      FUN_ram_02e6869e("componentCnt=%d ",*(undefined4 *)(puVar2 + 2));
      FUN_ram_02e6869e("\n");
      iVar7 = 0;
      psVar6 = *(short **)(puVar2 + 4);
LAB_ram_02e217f0:
      if (*(int *)(puVar2 + 2) <= iVar7) {
        return;
      }
      FUN_ram_02e6869e(&DAT_ram_02eaaddc);
      FUN_ram_02e6869e("component[%02d]: ",iVar7);
      FUN_ram_02e6869e("pid=0x%04x ",psVar6[1]);
      FUN_ram_02e6869e("program_number=0x%02x ",*psVar6);
      FUN_ram_02e6869e("\n");
      psVar3 = (short *)FUN_ram_02e215b6(param_1);
      if (psVar3 != (short *)0x0) {
        iVar4 = 0;
LAB_ram_02e21870:
        if (*psVar3 != *psVar6) goto code_r0x02e21874;
        FUN_ram_02e6869e("      ");
        FUN_ram_02e6869e("PMT[%02d]: ",iVar4);
        FUN_ram_02e6869e("program_number=0x%02x ",*psVar3);
        FUN_ram_02e6869e("version_number=0x%02x ",(char)psVar3[1]);
        FUN_ram_02e6869e("componentCnt=%d ",*(undefined4 *)(psVar3 + 2));
        FUN_ram_02e6869e("\n");
        iVar4 = *(int *)(psVar3 + 4) + 8;
        for (iVar5 = 0; iVar5 < *(int *)(psVar3 + 2); iVar5 = iVar5 + 1) {
          FUN_ram_02e6869e(&DAT_ram_02eac7c0);
          FUN_ram_02e6869e("component[%02d]: ",iVar5);
          FUN_ram_02e6869e("stream_type=0x%02x ",*(undefined1 *)(iVar4 + -8));
          FUN_ram_02e6869e("pid=0x%04x ",*(undefined2 *)(iVar4 + -6));
          FUN_ram_02e6869e("ISO_639_language_code=%s ",iVar4);
          FUN_ram_02e6869e("\n");
          iVar4 = iVar4 + 0xc;
        }
        goto LAB_ram_02e21892;
      }
      FUN_ram_02e6869e("      ");
      FUN_ram_02e6869e("Error! %s failed due to NULL PMT instance!!!\n","PSM_Debug");
      goto LAB_ram_02e21892;
    }
    pcVar1 = "Error! %s failed due to NULL PAT instance!!!\n";
  }
  FUN_ram_02e6869e(pcVar1,"PSM_Debug");
  return;
code_r0x02e21874:
  psVar3 = *(short **)(psVar3 + 8);
  iVar4 = iVar4 + 1;
  if (psVar3 == (short *)0x0) goto code_r0x02e2187a;
  goto LAB_ram_02e21870;
code_r0x02e2187a:
  FUN_ram_02e6869e("      ");
  FUN_ram_02e6869e("no any program_number in PG linker list match PAT component program_number\n");
LAB_ram_02e21892:
  iVar7 = iVar7 + 1;
  psVar6 = psVar6 + 2;
  goto LAB_ram_02e217f0;
}
