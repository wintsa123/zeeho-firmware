// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032b4c、strstr、FUN_000337a0、FUN_000238a6、FUN_00027d9a，使用字符串 "BIGTK"，并访问全局量 LAB_00098ef0，根据条件分支处理。
// 名称：FUN_0003e9e4
// 地址：0x3e9e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e9e4(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  iVar1 = FUN_00032b4c(param_2,&local_48);
  if (iVar1 == 0) {
    if ((local_48 & local_47 & local_46 & local_45 & local_44 & local_43) == 0xff) {
      pcVar2 = strstr(param_2," BIGTK");
      if (pcVar2 == (char *)0x0) {
        pcVar2 = strstr(param_2,"IGTK");
        if (pcVar2 == (char *)0x0) {
          if (*(int *)(param_1 + 0x870) != 0) {
            FUN_000337a0(3,&LAB_00098ef0);
            iVar1 = FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,
                                 *(undefined4 *)(param_1 + 0x870),&DAT_0008a460,
                                 *(undefined4 *)(param_1 + 0x874),0,1,0,0,&local_40,
                                 *(undefined4 *)(param_1 + 0x898),0x1a);
            if (-1 < iVar1) {
              uVar4 = *(undefined4 *)(param_1 + 0x898);
              uVar3 = *(undefined4 *)(param_1 + 0x870);
              uVar8 = 0x1a;
              iVar5 = param_1 + 0x878;
              uVar6 = *(undefined4 *)(param_1 + 0x874);
              puVar7 = &DAT_0008a460;
              goto LAB_0003eab2;
            }
          }
        }
        else if (*(int *)(param_1 + 0x89c) != 0) {
          FUN_000337a0(3,&DAT_00098ed4);
          iVar1 = FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x89c)
                               ,&DAT_0008a460,*(undefined4 *)(param_1 + 0x8a0),0,1,0,0,&local_40,
                               *(undefined4 *)(param_1 + 0x8c4),0x1a);
          if (-1 < iVar1) {
            uVar4 = *(undefined4 *)(param_1 + 0x8c4);
            uVar3 = *(undefined4 *)(param_1 + 0x89c);
            uVar8 = 0x1a;
            iVar5 = param_1 + 0x8a4;
            uVar6 = *(undefined4 *)(param_1 + 0x8a0);
            puVar7 = &DAT_0008a460;
LAB_0003eab2:
            uVar3 = FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,uVar3,puVar7,uVar6,0,1,0,0,
                                 iVar5,uVar4,uVar8);
            return uVar3;
          }
        }
      }
      else if (*(int *)(param_1 + 0x8c8) != 0) {
        FUN_000337a0(3,"TESTING: Reset BIPN for BIGTK");
        iVar1 = FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x8c8),
                             &DAT_0008a460,*(undefined4 *)(param_1 + 0x8cc),0,1,0,0,&local_40,
                             *(undefined4 *)(param_1 + 0x8f0),0x1a);
        if (-1 < iVar1) {
          uVar4 = *(undefined4 *)(param_1 + 0x8f0);
          uVar3 = *(undefined4 *)(param_1 + 0x8c8);
          uVar8 = 0x1a;
          iVar5 = param_1 + 0x8d0;
          uVar6 = *(undefined4 *)(param_1 + 0x8cc);
          puVar7 = &DAT_0008a460;
          goto LAB_0003eab2;
        }
      }
    }
    else {
      iVar1 = FUN_00027d9a(param_1,&local_48);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x150) != 0)) {
        puVar7 = (undefined4 *)(iVar1 + 8);
        FUN_000337a0(3,&LAB_00098f0a,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                     *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                     *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd));
        iVar5 = FUN_000238a6(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(iVar1 + 0x150),
                             puVar7,*(undefined4 *)(iVar1 + 0x154),0,1,0,0,&local_40,
                             *(undefined4 *)(iVar1 + 0x178),0x2c);
        if (-1 < iVar5) {
          uVar8 = 0x2c;
          uVar4 = *(undefined4 *)(iVar1 + 0x178);
          iVar5 = iVar1 + 0x158;
          uVar6 = *(undefined4 *)(iVar1 + 0x154);
          uVar3 = *(undefined4 *)(iVar1 + 0x150);
          goto LAB_0003eab2;
        }
      }
    }
  }
  return 0xffffffff;
}
