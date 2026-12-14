// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000851ec、FUN_00086128、FUN_0003b55c、FUN_000936e0、FUN_0008a950，使用字符串 "iqpldc"，并访问全局量 DAT_000d9238，按多分支选择处理路径。
// 名称：FUN_0003c370
// 地址：0x3c370
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003c370(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [56];

  uVar10 = 0;
  pcVar11 = "iqpldc";
  DAT_000d9238 = FUN_000851ec();
  while (iVar1 = FUN_00086128(param_1,param_2,pcVar11), iVar1 != -1) {
    switch(iVar1) {
    case 99:
      uVar10 = uVar10 | 0x50;
      break;
    case 100:
      uVar10 = uVar10 | 0x30;
      break;
    default:
      goto switchD_0003c430_caseD_65;
    case 0x69:
      if (uVar10 == 0) {
        uVar10 = 2;
      }
      else {
        uVar10 = uVar10 | 4;
      }
      break;
    case 0x6c:
      uVar10 = uVar10 | 0x10;
      break;
    case 0x70:
switchD_0003c430_caseD_70:
      uVar10 = uVar10 | 8;
      break;
    case 0x71:
      if (uVar10 != 0) goto switchD_0003c430_caseD_65;
      uVar10 = 1;
    }
  }
  pcVar11 = (char *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) != 0) {
    do {
      param_1 = FUN_0003b55c(*(int *)pcVar11);
      pcVar2 = (char *)FUN_000936e0(0x414);
      if ((uVar10 & 2) == 0) {
        param_2 = 0;
        if ((uVar10 & 9) != 9) break;
        if ((uVar10 & 0x14) == 0) {
          uVar4 = FUN_000936e0(1000);
          uVar5 = FUN_000936e0(0x3e9);
          uVar6 = FUN_000936e0(0x3ea);
          FUN_0008a950("%s-%s-%s\n",uVar4,uVar5,uVar6);
        }
        if ((int)(uVar10 << 0x1d) < 0) {
          uVar4 = FUN_000936e0(1000);
          FUN_0008a950("%-12s: %s\n",&DAT_000ab44c,uVar4);
          uVar4 = FUN_000936e0(0x3e9);
          FUN_0008a950("%-12s: %s\n","Version",uVar4);
          uVar4 = FUN_000936e0(0x3ea);
          FUN_0008a950("%-12s: %s\n","Release",uVar4);
          uVar4 = FUN_000936e0(0x3f8);
          FUN_0008a950("%-12s: %s\n","Group",uVar4);
          uVar4 = FUN_0003c1e0(0x3f1,0);
          FUN_0008a950("%-12s: %d\n","Size",uVar4);
          uVar4 = FUN_000936e0(0x3f6);
          FUN_0008a950("%-12s: %s\n","License",uVar4);
          pcVar7 = "(none)";
          if (pcVar2 != (char *)0x0) {
            pcVar7 = pcVar2;
          }
          FUN_0008a950("%-12s: %s\n","Source RPM",pcVar7);
          local_64 = FUN_0003c1e0(0x3ee,0);
          uVar4 = FUN_0008cd78(&local_64);
          FUN_0009e9d0(auStack_5c,0x32,"%a %d %b %Y %T %Z",uVar4);
          FUN_0008a950("%-12s: %s\n","Build Date",auStack_5c);
          uVar4 = FUN_000936e0(0x3ef);
          FUN_0008a950("%-12s: %s\n","Build Host",uVar4);
          pcVar7 = (char *)FUN_000936e0(0x44a);
          pcVar2 = "(not relocatable)";
          if (pcVar7 != (char *)0x0) {
            pcVar2 = pcVar7;
          }
          FUN_0008a950("%-12s: %s\n","Relocations",pcVar2);
          iVar1 = FUN_000936e0(0x3f3);
          if (iVar1 != 0) {
            FUN_0008a950("%-12s: %s\n","Vendor",iVar1);
          }
          iVar1 = FUN_000936e0(0x3fc);
          if (iVar1 != 0) {
            FUN_0008a950("%-12s: %s\n",&DAT_000ab4cb,iVar1);
          }
          uVar4 = FUN_000936e0(0x3ec);
          FUN_0008a950("%-12s: %s\n","Summary",uVar4);
          uVar4 = FUN_000936e0(0x3ed);
          FUN_0008a950("Description :\n%s\n",uVar4);
        }
        if ((int)(uVar10 << 0x1b) < 0) {
          local_60 = 0x45d;
          iVar1 = FUN_0009d4fa(&local_60,DAT_000d922c,DAT_000d9230,0x10,&LAB_00092ea8_1);
          if (iVar1 != 0) {
            iVar9 = *(int *)(iVar1 + 0xc);
            uVar12 = uVar10 & 0x60;
            for (iVar1 = 0; iVar1 < iVar9; iVar1 = iVar1 + 1) {
              uVar8 = FUN_0003c1e0(0x40d,iVar1);
              if (uVar12 == 0x60) {
                bVar13 = (uVar8 & 3) == 0;
LAB_0003c64a:
                if (!bVar13) goto LAB_0003c618;
              }
              else {
                if (uVar12 == 0x20) {
                  bVar13 = (uVar8 & 2) == 0;
                  goto LAB_0003c64a;
                }
                if (uVar12 == 0x40) {
                  bVar13 = (uVar8 & 1) == 0;
                  goto LAB_0003c64a;
                }
LAB_0003c618:
                uVar4 = FUN_0003c1e0(0x45c,iVar1);
                uVar4 = FUN_0003c298(0x45e,uVar4);
                uVar5 = FUN_0003c298(0x45d,iVar1);
                FUN_0008a950("%s%s\n",uVar4,uVar5);
              }
            }
          }
        }
      }
      else {
        FUN_0001ae54(FUN_0003c240 + 1);
        if (pcVar2 != (char *)0x0) {
          FUN_00080d34(&DAT_000aa770);
        }
        puVar3 = (undefined4 *)FUN_000361bc();
        puVar3[10] = &LAB_00092024_1;
        puVar3[9] = FUN_000394cc + 1;
        *puVar3 = 0x203;
        puVar3[1] = param_1;
        FUN_0009211a(param_1,1);
        do {
          iVar1 = FUN_0003bcf4(puVar3);
        } while (iVar1 == 0);
        FUN_0001ae54(FUN_0009369c + 1);
      }
      pcVar11 = (char *)((int)pcVar11 + 4);
      if (*(int *)pcVar11 == 0) {
        return;
      }
      FUN_00098c8e(DAT_000d9228,DAT_000d9234);
      FUN_0008603c(DAT_000d922c);
      FUN_0009ea74(param_1);
    } while( true );
  }
switchD_0003c430_caseD_65:
  FUN_000812cc();
  goto switchD_0003c430_caseD_70;
}
