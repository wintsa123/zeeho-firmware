// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e39688、FUN_ram_02e39450、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[revctrl][%d] Get Main Region TransMode fail.…"，并访问全局量 LAB_ram_02d291b0，根据条件分支处理。
// 名称：FUN_ram_02d29168
// 地址：0x2d29168
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29168(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined *puVar4;
  char *pcVar5;
  int unaff_gp;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b08),0xffffffff);
  iVar1 = FUN_ram_02e39688(2,&local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02e39688(1,&local_1c,0);
    if (iVar1 == 0) {
      if (local_20 == 0) {
        local_18 = 1;
      }
      else {
        iVar1 = FUN_ram_02e39450(local_20,&local_18,0);
        if (iVar1 != 0) {
          pcVar2 = "[revctrl][%d] Get Main Region TransMode fail.(%d)\n";
          uVar3 = 0x7e5;
          goto LAB_ram_02d291b0;
        }
      }
      if (local_1c == 0) {
        local_14 = 1;
      }
      else {
        iVar1 = FUN_ram_02e39450(local_1c,&local_14,0);
        if (iVar1 != 0) {
          pcVar2 = "[revctrl][%d] Get Main Region TransMode fail.(%d)\n";
          uVar3 = 0x7f5;
          goto LAB_ram_02d291b0;
        }
      }
      if (param_1 != 0) {
        if (*(int *)(unaff_gp + -0x2a88) == 0) {
          pcVar2 = "Normal";
        }
        else {
          pcVar2 = "Delay";
        }
        FUN_ram_02e6869e("[revctrl][%d] Reverse Trigger Mode : %s.\n",0x802,pcVar2);
        if (*(int *)(unaff_gp + -0x2ab0) == 1) {
          puVar4 = &DAT_ram_02e78828;
        }
        else {
          puVar4 = &DAT_ram_02e83a2c;
        }
        FUN_ram_02e6869e("[revctrl][%d] Reverse Status : %s\n",0x803,puVar4);
        if (*(int *)(unaff_gp + -0x2a84) == 1) {
          puVar4 = &DAT_ram_02e75b90;
        }
        else {
          puVar4 = &DAT_ram_02e75b8c;
        }
        FUN_ram_02e6869e("[revctrl][%d] Ral Enable : %s.\n",0x804,puVar4);
        if (*(int *)(unaff_gp + -0x2a7c) == 1) {
          puVar4 = &DAT_ram_02e75b90;
        }
        else {
          puVar4 = &DAT_ram_02e75b8c;
        }
        FUN_ram_02e6869e("[revctrl][%d] Ral Destroy : %s.\n",0x805,puVar4);
        if (*(int *)(unaff_gp + -0x2a80) == 0) {
          pcVar2 = "Auto";
        }
        else {
          pcVar2 = "Manual";
        }
        FUN_ram_02e6869e("[revctrl][%d] Ral Flip Mode : %s.\n",0x806,pcVar2);
        FUN_ram_02e6869e("[revctrl][%d] Ral Format : %d.\n",0x807,*(undefined4 *)(unaff_gp + -11000)
                        );
        FUN_ram_02e6869e("[revctrl][%d] Ral Region: 0x%x, RcsV Region:0x%x\n",0x808,
                         *(undefined4 *)(unaff_gp + -0x2af4),*(undefined4 *)(unaff_gp + -0x2ad4));
      }
      if (*(int *)(unaff_gp + -0x2ab0) == 0) {
        if ((*(int *)(unaff_gp + -0x2af4) == 0) && (*(int *)(unaff_gp + -0x2ad4) == 0))
        goto LAB_ram_02d2945e;
        FUN_ram_02e6869e("[revctrl][%d] Regions setting not match.\n",0x834);
        if (param_1 == 0) goto LAB_ram_02d291b4;
        FUN_ram_02e6869e("[revctrl][%d] Ral:0x%x, RcsV:0x%x\n",0x838,
                         *(undefined4 *)(unaff_gp + -0x2af4),*(undefined4 *)(unaff_gp + -0x2ad4));
        uVar3 = 0x839;
      }
      else {
        if ((((*(int *)(unaff_gp + -0x2a84) != 1) || (*(int *)(unaff_gp + -0x2a7c) != 0)) ||
            ((*(int *)(unaff_gp + -0x2af4) != 0 && (*(int *)(unaff_gp + -0x2af4) == local_20)))) &&
           ((*(int *)(unaff_gp + -0x2ad4) != 0 && (*(int *)(unaff_gp + -0x2ad4) == local_1c)))) {
          if (((*(int *)(unaff_gp + -0x2a84) == 1) &&
              ((*(int *)(unaff_gp + -0x2a7c) == 0 && (local_18 != 0)))) || (local_14 != 0)) {
            FUN_ram_02e6869e("[revctrl][%d] Region trans setting not match with expected.\n",0x822);
            if (param_1 != 0) {
              if (local_18 == 0) {
                pcVar2 = "TransDiable";
              }
              else {
                pcVar2 = "TransAll";
              }
              if (local_14 == 0) {
                pcVar5 = "TransDiable";
              }
              else {
                pcVar5 = "TransAll";
              }
              FUN_ram_02e6869e("[revctrl][%d] RAL: %s, RCSV: %s\n",0x828,pcVar2,pcVar5);
              FUN_ram_02e6869e("[revctrl][%d]  Result : NG.\n",0x829);
            }
            FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
            return 2;
          }
LAB_ram_02d2945e:
          FUN_ram_02e6869e("[revctrl][%d] Result : OK.\n",0x841);
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
          return 0;
        }
        FUN_ram_02e6869e("[revctrl][%d] Regions setting not match.\n",0x811);
        if (param_1 == 0) goto LAB_ram_02d291b4;
        FUN_ram_02e6869e("[revctrl][%d] Ral:0x%x, CurRalLayerRegion:0x%x\n",0x816,
                         *(undefined4 *)(unaff_gp + -0x2af4),local_20);
        FUN_ram_02e6869e("[revctrl][%d] RcsV:0x%x, CurRcsVLayerRegion:0x%x\n",0x818,
                         *(undefined4 *)(unaff_gp + -0x2ad4),local_1c);
        uVar3 = 0x819;
      }
      FUN_ram_02e6869e("[revctrl][%d] Result : NG.\n",uVar3);
      goto LAB_ram_02d291b4;
    }
    pcVar2 = "[revctrl][%d] Get Main Region Fail.(%d)\n";
    uVar3 = 0x7da;
  }
  else {
    pcVar2 = "[revctrl][%d] Get Main Region Fail.(%d)\n";
    uVar3 = 0x7d1;
  }
LAB_ram_02d291b0:
  FUN_ram_02e6869e(pcVar2,uVar3,iVar1);
LAB_ram_02d291b4:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
  return 1;
}
