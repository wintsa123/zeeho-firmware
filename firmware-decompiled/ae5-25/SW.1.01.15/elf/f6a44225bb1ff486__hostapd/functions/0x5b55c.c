// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f970、FUN_00033de6、FUN_0005b12c、FUN_00032de6、FUN_0005b1f0，使用字符串 "OK"，并访问全局量 LAB_0005b692，根据条件分支处理。
// 名称：FUN_0005b55c
// 地址：0x5b55c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005b55c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x2c);
  if (iVar6 == 1) {
    iVar6 = FUN_0006f970(0,0x1a,0x33,1,param_3,param_2);
    if (iVar6 != 0) {
      puVar2 = (undefined1 *)FUN_00033de6(iVar6,4);
      *puVar2 = 3;
      puVar2[1] = *(undefined1 *)(param_2 + 0x30);
      puVar2[2] = 0;
      puVar2[3] = 0x33;
      FUN_0005b12c(iVar6,0x53);
      FUN_0005b12c(iVar6,0x3d);
      uVar5 = FUN_00033de6(iVar6,0x28);
      FUN_00032de6(uVar5,0x29,param_2 + 0x18,0x14);
      FUN_0005b12c(iVar6,0x20);
      FUN_0005b12c(iVar6,0x4d);
      FUN_0005b12c(iVar6,0x3d);
      FUN_0005b1f0(iVar6,"OK",2);
      pcVar3 = "EAP-MSCHAPV2: Success Request Message";
      pcVar4 = puVar2 + 4;
      uVar5 = 0x2f;
LAB_0005b692:
      FUN_00033848(1,pcVar3,pcVar4,uVar5);
      return iVar6;
    }
  }
  else if (iVar6 == 2) {
    iVar6 = FUN_0006f970(0,0x1a,0x3d,1,param_3,param_2);
    if (iVar6 != 0) {
      puVar2 = (undefined1 *)FUN_00033de6(iVar6,4);
      *puVar2 = 4;
      puVar2[1] = *(undefined1 *)(param_2 + 0x30);
      puVar2[2] = 0;
      puVar2[3] = 0x3d;
      FUN_0005b1f0(iVar6,"E=691 R=0 C=00000000000000000000000000000000 V=3 M=FAILED",0x39);
      pcVar4 = "E=691 R=0 C=00000000000000000000000000000000 V=3 M=FAILED";
      pcVar3 = "EAP-MSCHAPV2: Failure Request Message";
      uVar5 = 0x39;
      goto LAB_0005b692;
    }
  }
  else {
    if (iVar6 != 0) {
      FUN_000337a0(2,"EAP-MSCHAPV2: Unknown state %d in buildReq",iVar6,param_4,param_1);
      return 0;
    }
    iVar6 = param_2;
    if ((*(int *)(param_2 + 0x10) == 0) && (iVar1 = FUN_00077f5c(param_2,0x10), iVar1 != 0)) {
      FUN_000337a0(5,"EAP-MSCHAPV2: Failed to get random data");
      *(undefined4 *)(param_2 + 0x2c) = 4;
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x60) + 0x15;
    iVar6 = FUN_0006f970(0,0x1a,iVar1,1,param_3,iVar6);
    if (iVar6 != 0) {
      puVar2 = (undefined1 *)FUN_00033de6(iVar6,4);
      *puVar2 = 1;
      puVar2[1] = (char)param_3;
      puVar2[2] = (char)((uint)iVar1 >> 8);
      puVar2[3] = (char)iVar1;
      FUN_0005b12c(iVar6,0x10);
      if (*(int *)(param_2 + 0x10) == 0) {
        FUN_0005b1f0(iVar6,param_2,0x10);
      }
      else {
        FUN_00033de6(iVar6,0x10);
      }
      FUN_000337d8(1,"EAP-MSCHAPV2: Challenge",param_2,0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x5c);
      if (iVar1 == 0) {
        return iVar6;
      }
      FUN_0005b1f0(iVar6,iVar1,*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x60));
      return iVar6;
    }
  }
  FUN_000337a0(5,"EAP-MSCHAPV2: Failed to allocate memory for request");
  *(undefined4 *)(param_2 + 0x2c) = 4;
  return 0;
}
