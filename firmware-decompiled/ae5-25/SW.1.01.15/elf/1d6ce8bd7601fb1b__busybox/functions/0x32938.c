// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_000911ba、FUN_0009ed0e、FUN_00084db4、FUN_0008b8ec，使用字符串 "always"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_00032938
// 地址：0x32938
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00032938(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *local_24;
  undefined4 uStack_20;

  DAT_000d922c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_000d9230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_000d9234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_000d9228 = 0;
  local_24 = "always";
  uStack_20 = param_3;
  FUN_0009e9e4(&DAT_000d9234);
  uVar1 = FUN_000911ba(param_2,"^Cadi1lgnsxAkFpRQctuSXrvLHh","full-time",&local_24,param_1);
  iVar2 = FUN_0009ed0e(1);
  if ((iVar2 != 0) &&
     ((pcVar3 = (char *)FUN_00084db4("LS_COLORS"), pcVar3 == (char *)0x0 ||
      ((*pcVar3 != '\0' && (iVar2 = FUN_0008b8ec(pcVar3,&DAT_000a7489), iVar2 != 0)))))) {
    DAT_000d9228 = 1;
  }
  if ((int)(uVar1 << 3) < 0) {
    if (*local_24 == 'n') {
      DAT_000d9228 = 0;
    }
    else {
      iVar2 = FUN_000979b0("always");
      if (iVar2 < 3) {
        if (iVar2 < 0) goto LAB_000329a2;
      }
      else if ((2 < iVar2 - 3U) || (iVar2 = FUN_0009ed0e(1), iVar2 == 0)) goto LAB_000329a2;
      DAT_000d9228 = 1;
    }
  }
LAB_000329a2:
  if ((uVar1 & 4) != 0) {
    DAT_000d9a98 = DAT_000d9a98 & 0xffffbfff;
  }
  if ((-1 < (int)(uVar1 << 0x1a)) && ((uVar1 & 0x50000) != 0)) {
    DAT_000d9a98 = DAT_000d9a98 | 0x20000;
  }
  if ((DAT_000d9a98 & 0x231) == 0) {
    iVar2 = FUN_0009ed0e(1);
    if (iVar2 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 1;
    }
    DAT_000d9a98 = DAT_000d9a98 | uVar1;
  }
  if (*DAT_000d9a58 == 'f') {
    DAT_000d9a98 = DAT_000d9a98 | 0x8000000;
  }
  piVar8 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar8 = piVar8 + -1;
    *piVar8 = (int)&LAB_000ac7e8_1;
  }
  if (piVar8[1] != 0) {
    DAT_000d9230 = 1;
  }
  iVar7 = 0;
  iVar2 = 0;
  do {
    if ((DAT_000d9a98 & 0x1120) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = (DAT_000d9a98 & 0x1ffffff) >> 0x18;
    }
    iVar4 = FUN_00031d7c(*piVar8,*piVar8,uVar1);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = iVar2;
      iVar7 = iVar7 + 1;
      iVar2 = iVar4;
    }
    piVar8 = piVar8 + 1;
  } while (*piVar8 != 0);
  if (iVar7 != 0) {
    iVar4 = FUN_00091e16(iVar7);
    piVar8 = (int *)(iVar4 + -4);
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    } while (iVar2 != 0);
    if ((int)(DAT_000d9a98 << 0x1d) < 0) {
      FUN_00032114(iVar4,iVar7);
      FUN_0003267c(iVar4,iVar7);
    }
    else {
      uVar5 = FUN_00091e22(iVar4,1);
      uVar6 = FUN_00091e22(iVar4,0);
      iVar2 = FUN_00091d6e(iVar4,1);
      iVar7 = iVar7 - iVar2;
      if (iVar7 != 0) {
        FUN_00032114(uVar6,iVar7);
        FUN_0003267c(uVar6,iVar7);
      }
      if (iVar2 != 0) {
        FUN_00032114(uVar5,iVar2);
        FUN_00032788(uVar5,iVar7 == 0);
      }
    }
  }
  return DAT_000d922c;
}
