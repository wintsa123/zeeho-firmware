// 功能：功能未能确认；函数体调用了 FUN_000986c8、FUN_00085050。
// 名称：FUN_000100e0
// 地址：0x100e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000100e0(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined8 *puVar16;
  int unaff_r5;
  int *piVar17;
  uint uVar18;
  int iVar19;
  char cVar20;
  char *pcVar21;
  double dVar22;
  undefined8 uVar23;
  undefined4 local_58;
  int local_54;
  char local_50 [4];
  undefined4 auStack_4c [2];
  undefined2 auStack_44 [8];

  FUN_000986c8();
  FUN_00085050();
  FUN_0008f2f4();
  uVar23 = FUN_0009f18a(param_1);
  iVar4 = (int)((ulonglong)uVar23 >> 0x20);
  iVar3 = FUN_0009ecdc((int)uVar23);
  if (*(int *)(iVar4 + 4) == 0) {
    cVar20 = iVar3 == 1;
    if (!(bool)cVar20) goto LAB_0001011a;
    unaff_r5 = 3;
  }
  else {
    unaff_r5 = FUN_00097a02(&DAT_000a797c);
    cVar20 = unaff_r5 == 0;
    if (unaff_r5 < 0) {
LAB_0001011a:
      FUN_000812cc();
    }
    if (cVar20 != '\0') {
      iVar4 = FUN_000240ec("bootchartd");
      piVar17 = (int *)(iVar4 + -4);
      while( true ) {
        piVar17 = piVar17 + 1;
        iVar4 = *piVar17;
        if (iVar4 == 0) break;
        if (iVar4 != iVar3) {
          FUN_0009bf00(iVar4,10);
        }
      }
      goto LAB_00010130;
    }
  }
  iVar3 = FUN_00090b98("bootchartd.conf",0x804c5);
  if (iVar3 == 0) {
    iVar3 = FUN_00090b98("/etc/bootchartd.conf",0x804c5);
  }
  puVar16 = &DAT_000186a0;
  iVar19 = 0;
  while (iVar5 = FUN_0001d8e8(iVar3,&local_58,0x460002,&DAT_000b1d77), iVar5 != 0) {
    iVar5 = FUN_0008b8ec(local_58,"SAMPLE_PERIOD");
    if ((iVar5 == 0) && (local_54 != 0)) {
      dVar22 = (double)FUN_0009d45c();
      puVar16 = (undefined8 *)
                ((uint)(0.0 < dVar22 * 1000000.0) * (int)(longlong)(dVar22 * 1000000.0));
    }
    iVar9 = FUN_0008b8ec(local_58,"PROCESS_ACCOUNTING");
    iVar5 = local_54;
    if ((iVar9 == 0) && (local_54 != 0)) {
      iVar9 = FUN_0008b8ec(local_54,&LAB_000b8560_1);
      if (iVar9 == 0) {
        iVar19 = 1;
      }
      else {
        iVar5 = FUN_0008b8ec(iVar5,&LAB_000b7e1a_1);
        if (iVar5 == 0) {
          iVar19 = 1;
        }
      }
    }
  }
  FUN_00090b6e(iVar3);
  if ((int)puVar16 < 1) {
    puVar16 = (undefined8 *)0x1;
  }
  iVar3 = FUN_00080c8c();
  if (iVar3 == 0) {
    FUN_00097078(0x940e,&LAB_000804b8_1);
    FUN_0009bf2c(0x13);
    if ((unaff_r5 == 3) && (iVar3 = FUN_00084db4("PATH"), iVar3 == 0)) {
      FUN_00098612("PATH=/sbin:/usr/sbin:/bin:/usr/bin");
    }
    pcVar21 = local_50;
    pcVar12 = "/tmp/bootchart.XXXXXX";
    do {
      pcVar14 = pcVar12;
      pcVar13 = pcVar21;
      uVar11 = *(undefined4 *)(pcVar14 + 4);
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
      *(undefined4 *)(pcVar13 + 4) = uVar11;
      pcVar21 = pcVar13 + 8;
      pcVar12 = pcVar14 + 8;
    } while (pcVar14 + 8 != "XXXXX");
    uVar2 = *(undefined2 *)(pcVar14 + 0xc);
    pcVar21[0] = 'X';
    pcVar21[1] = 'X';
    pcVar21[2] = 'X';
    pcVar21[3] = 'X';
    *(undefined2 *)(pcVar13 + 0xc) = uVar2;
    FUN_0008c04c(local_50);
    iVar3 = FUN_00097514();
    if (iVar3 == 0) {
      pcVar21 = "/mnt";
      do {
        iVar5 = FUN_00098906(&DAT_000a7489,pcVar21,"tmpfs",0x8000,"size=16m");
        if (iVar5 == 0) {
          FUN_00080d34(pcVar21);
          iVar5 = FUN_0009891c(pcVar21,2);
          if (iVar5 == 0) goto LAB_0001029e;
          pcVar12 = "un";
          goto LAB_00010264;
        }
        iVar5 = FUN_0008b934(pcVar21);
        pcVar21 = pcVar21 + iVar5 + 1;
      } while (*pcVar21 != '\0');
      pcVar12 = "";
LAB_00010264:
      pcVar21 = "can\'t %smount tmpfs";
LAB_00010266:
                    /* WARNING: Subroutine does not return */
      FUN_00097726(pcVar21,pcVar12);
    }
    FUN_00080d34();
LAB_0001029e:
    uVar11 = FUN_00080ea4("proc_stat.log","w");
    uVar6 = FUN_00080ea4("proc_diskstats.log","w");
    uVar7 = FUN_00080ea4("proc_ps.log","w");
    uVar8 = FUN_00080ea4("proc_meminfo.log","w");
    iVar5 = FUN_0009ece8();
    if (iVar19 != 0) {
      FUN_0009777e("kernel_pacct",0x241);
      FUN_0009ea74();
      FUN_0009ea1a("kernel_pacct");
    }
    uVar18 = (uint)(60000000 / ZEXT48(puVar16));
    while ((uVar18 = uVar18 - 1, uVar18 != 0 && (DAT_000d9a60 == 0))) {
      iVar9 = FUN_000971b6("/proc/uptime",&DAT_000d9228,0x3fe);
      if (-1 < iVar9) {
        *(undefined1 *)((int)&DAT_000d9228 + iVar9) = 0;
        pbVar10 = (byte *)FUN_0008b864(&DAT_000d9228,0x2e);
        if (pbVar10 != (byte *)0x0) {
          while( true ) {
            pbVar1 = pbVar10 + 1;
            if (9 < *pbVar1 - 0x30) break;
            *pbVar10 = *pbVar1;
            pbVar10 = pbVar1;
          }
          *pbVar10 = 10;
          *pbVar1 = 0;
          FUN_00020548(uVar11,"/proc/stat");
          FUN_00020548(uVar6,"/proc/diskstats");
          FUN_00020548(uVar8,"/proc/meminfo");
          iVar9 = FUN_00020360(uVar7,iVar5 == 1);
          if ((iVar9 != 0) && (uVar15 = (uint)(2000000 / ZEXT48(puVar16)), uVar15 <= uVar18)) {
            uVar18 = uVar15;
          }
          FUN_00097222();
        }
      }
      FUN_0008d7fc(puVar16);
    }
    if (unaff_r5 == 1) {
      uVar11 = *(undefined4 *)(iVar4 + 8);
    }
    else {
      uVar11 = 0;
    }
    FUN_00020240(iVar3,uVar11,iVar19);
  }
  else {
    FUN_00099778(iVar3,0,2);
    FUN_0009bf00(iVar3,0x12);
    if (unaff_r5 == 3) {
      iVar3 = FUN_00084db4("bootchart_init");
      if (iVar3 != 0) {
        FUN_0009fc1c(iVar3,iVar3,0);
      }
      FUN_0009fc1c("/init","init",0);
      FUN_0009fc1c("/sbin/init","init",0);
      pcVar21 = "can\'t execute \'%s\'";
      pcVar12 = "/sbin/init";
      goto LAB_00010266;
    }
    if ((unaff_r5 == 1) && (*(int *)(iVar4 + 8) != 0)) {
      iVar19 = FUN_0009975c();
      if (iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("vfork");
      }
      if (iVar19 == 0) {
        iVar19 = FUN_000245a8(iVar4 + 8);
      }
      FUN_00099778(iVar19,0);
      FUN_0009bf00(iVar3,10);
    }
  }
LAB_00010130:
                    /* WARNING: Could not recover jumptable at 0x00010138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x100f7)(0);
  return;
}
