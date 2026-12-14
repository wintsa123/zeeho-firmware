// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009ea74、FUN_0009777e、FUN_000812cc、FUN_00097766，使用字符串 "cduf:+s:+w:+i"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002da8c
// 地址：0x2da8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002da8c(undefined4 param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined4 local_1c;
  int local_18;
  int local_14 [2];

  local_18 = 0;
  local_14[0] = 0;
  local_1c = 0x7fffffff;
  uVar1 = FUN_000911d4(param_2,"cduf:+s:+w:+i",local_14,&local_18,&local_1c);
  pcVar8 = *(char **)(param_2 + DAT_000d91f4 * 4);
  param_2 = param_2 + DAT_000d91f4 * 4;
  if (pcVar8 != (char *)0x0) {
    if ((*pcVar8 != '-') || (pcVar8[1] != '\0')) {
      FUN_0009ea74(0);
      FUN_0009777e(pcVar8,0);
    }
    pcVar2 = *(char **)(param_2 + 4);
    if (pcVar2 != (char *)0x0) {
      if (*(int *)(param_2 + 8) != 0) {
        pcVar2 = (char *)FUN_000812cc();
      }
      if ((*pcVar2 != '-') || (pcVar2[1] != '\0')) {
        uVar3 = FUN_0009777e(pcVar2,0x241);
        FUN_00097766(uVar3,1);
      }
    }
  }
  pcVar9 = (char *)0x0;
  pcVar2 = (char *)0x0;
LAB_0002db12:
  iVar10 = 0;
  pcVar11 = pcVar9;
  do {
    pcVar4 = (char *)FUN_0009125c(&DAT_000d9090);
    if (pcVar4 != (char *)0x0) goto LAB_0002db32;
    if (pcVar2 != (char *)0x0) break;
LAB_0002db24:
    FUN_00080c0c(&DAT_000d9090,pcVar8);
    FUN_000242f0(0);
LAB_0002db32:
    pcVar11 = pcVar4;
    for (iVar5 = local_14[0]; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_000976f2(pcVar11);
      pcVar11 = (char *)FUN_000976dc();
    }
    pcVar6 = pcVar11 + local_18;
    for (; (*pcVar11 != '\0' && (pcVar11 != pcVar6)); pcVar11 = pcVar11 + 1) {
    }
    if (pcVar2 == (char *)0x0) goto LAB_0002dbb8;
    if ((uVar1 & 0x40) == 0) {
      iVar5 = FUN_0008ba20(pcVar9,pcVar11,local_1c);
    }
    else {
      iVar5 = FUN_0008b990();
    }
    if (iVar5 != 0) break;
    iVar10 = iVar10 + 1;
    FUN_0008603c(pcVar4);
  } while( true );
  if (iVar10 == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 4;
  }
  if ((uVar7 & uVar1) == 0) {
    if ((int)(uVar1 << 0x1f) < 0) {
      FUN_0008a950("%7lu ",iVar10 + 1);
    }
    FUN_0008f540(pcVar2);
  }
  FUN_0008603c(pcVar2);
  if (pcVar4 != (char *)0x0) {
LAB_0002dbb8:
    pcVar9 = pcVar11;
    pcVar2 = pcVar4;
    goto LAB_0002db12;
  }
  goto LAB_0002db24;
}
