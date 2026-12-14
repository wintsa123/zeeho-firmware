// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_000812cc、FUN_000902da、FUN_0009905c、FUN_0009907e，使用字符串 "^mbnphs"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0006d0b8
// 地址：0x6d0b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d0b8(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint local_28;
  uint local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  uVar4 = FUN_000911ba(param_2,"^mbnphs","netmask");
  iVar3 = DAT_000d91f4;
  iVar12 = param_2 + DAT_000d91f4 * 4;
  if ((int)(uVar4 << 0x1a) < 0) {
    DAT_000d91b0 = 0;
  }
  if (((uVar4 & 0xe) == 0) && (((uVar4 & 0xffffffdf) == 0 || (*(int *)(iVar12 + 4) != 0)))) {
    FUN_000812cc();
  }
  pcVar13 = *(char **)(param_2 + iVar3 * 4);
  pcVar7 = pcVar13;
  do {
    pcVar5 = pcVar7;
    if (*pcVar5 == '\0') goto LAB_0006d10c;
    pcVar7 = pcVar5 + 1;
  } while (*pcVar5 != '/');
  bVar2 = false;
  *pcVar5 = '\0';
  if (pcVar5[1] == '\0') {
LAB_0006d10c:
    bVar2 = false;
  }
  else {
    iVar6 = FUN_000902da(pcVar5 + 1,0,0x20);
    local_24 = 0;
    uVar11 = 0;
    uVar8 = 0x80000000;
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar11 = uVar11 | uVar8;
      uVar8 = uVar8 >> 1;
      bVar2 = true;
    }
    if (bVar2) {
      local_24 = uVar11;
    }
    bVar2 = true;
    local_24 = FUN_0009905c(local_24);
  }
  iVar6 = FUN_0009907e(pcVar13,&local_28);
  if (iVar6 == 0) {
    uVar10 = *(undefined4 *)(param_2 + iVar3 * 4);
    pcVar7 = "bad IP address: %s";
LAB_0006d11e:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar7,uVar10);
  }
  if (*(int *)(iVar12 + 4) == 0) {
    if (!bVar2) {
      uVar8 = FUN_0009905c(local_28);
      if ((uVar8 & 0xc0000000) != 0xc0000000) goto LAB_0006d20a;
      uVar10 = 0xffffff00;
      goto LAB_0006d182;
    }
  }
  else {
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("use prefix or netmask, not both");
    }
    iVar6 = FUN_0009907e(*(int *)(iVar12 + 4),&local_24);
    if (iVar6 == 0) {
      uVar10 = *(undefined4 *)(iVar12 + 4);
      pcVar7 = "bad netmask: %s";
      goto LAB_0006d11e;
    }
  }
  while( true ) {
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar10 = FUN_0008760c(local_24);
      FUN_0008a950("NETMASK=%s\n",uVar10);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar10 = FUN_0008760c(local_28 | ~local_24);
      FUN_0008a950("BROADCAST=%s\n",uVar10);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar10 = FUN_0008760c(local_28 & local_24);
      FUN_0008a950("NETWORK=%s\n",uVar10);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar8 = FUN_0009905c(local_24);
      iVar6 = 0x20;
      iVar12 = 0;
      uVar11 = 0x80000000;
      do {
        uVar1 = uVar8 & uVar11;
        uVar11 = uVar11 >> 1;
        if (uVar1 != 0) {
          iVar12 = iVar12 + 1;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_0008a950("PREFIX=%i\n",iVar12);
    }
    if (-1 < (int)(uVar4 << 0x1b)) break;
    puVar9 = (undefined4 *)FUN_00086e38(&local_28,4,2);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_000906f0(*puVar9);
      FUN_0008a950("HOSTNAME=%s\n",*puVar9);
      return 0;
    }
    uVar8 = FUN_00090cd2("can\'t find hostname for %s",*(undefined4 *)(param_2 + iVar3 * 4));
    uVar4 = 0;
LAB_0006d20a:
    if ((int)uVar8 < 0) {
      uVar10 = 0xffff0000;
    }
    else {
      uVar10 = 0xff000000;
    }
LAB_0006d182:
    local_24 = FUN_0009950c(uVar10);
  }
  return 0;
}
