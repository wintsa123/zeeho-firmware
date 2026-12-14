// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000911d4、FUN_000902da、FUN_00090826、FUN_0008a950、out，使用字符串 "^cbp:P:t:T:"，并访问全局量 DAT_000b4f65，根据条件分支处理。
// 名称：FUN_0006adcc
// 地址：0x6adcc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006adcc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint local_50;
  undefined1 *local_38;
  undefined *local_34;
  char *local_30;
  undefined *local_2c [2];

  local_2c[0] = &DAT_000b4f65;
  local_30 = "1";
  local_34 = &DAT_000b4f6a;
  local_38 = &LAB_000bb950_1;
  iVar1 = FUN_000911d4(param_2,"^cbp:P:t:T:",&local_30,local_2c,&local_34,&local_38);
  iVar18 = DAT_000d91f4;
  uVar2 = FUN_000902da(local_2c[0],1,0xffff);
  uVar3 = FUN_000902da(local_30,1,uVar2);
  iVar4 = FUN_000902da(local_38,1,&DAT_00083126);
  iVar5 = FUN_000902da(local_34,1,&DAT_00083126);
  uVar14 = iVar5 * 1000;
  puVar6 = (undefined4 *)FUN_00090826(*(undefined4 *)(param_2 + iVar18 * 4),uVar3);
  iVar5 = 0;
  FUN_0008a950("Scanning %s ports %u to %u\n Port\tProto\tState\tService\n",
               *(undefined4 *)(param_2 + iVar18 * 4),uVar3,uVar2);
  iVar18 = 0;
  uVar17 = uVar3;
  local_50 = uVar14;
  do {
    if (uVar2 < uVar17) {
      FUN_0008a950("%u closed, %u open, %u timed out (or blocked) ports\n",iVar18,iVar5,
                   (((uVar2 + 1) - uVar3) - iVar18) - iVar5);
      return 0;
    }
    uVar7 = FUN_00099060(uVar17 & 0xffff);
    FUN_000901c4(puVar6 + 1,uVar7);
    uVar7 = FUN_00080d04(*(undefined2 *)(puVar6 + 1),1,0);
    FUN_0009742a();
    iVar8 = FUN_00080540();
    iVar9 = FUN_00098cf2(uVar7,puVar6 + 1,*puVar6);
    if (iVar9 == 0) goto LAB_0006af22;
    piVar10 = (int *)FUN_000986b4();
    iVar9 = *piVar10;
    if (((iVar9 != 0xb) && (iVar9 != 0x73)) && (iVar9 != 0x6f)) {
      FUN_00090ace();
    }
    uVar16 = 0;
    do {
      piVar10 = (int *)FUN_000986b4();
      if (*piVar10 == 0x6f) {
        iVar18 = iVar18 + 1;
        if (-1 < iVar1 << 0x1f) goto LAB_0006aee8;
        pcVar13 = "closed";
        goto LAB_0006af3c;
      }
      if (local_50 < uVar16) {
        if (-1 < iVar1 << 0x1e) goto LAB_0006aee8;
        pcVar13 = "blocked";
        goto LAB_0006af3c;
      }
      FUN_0008d7fc(local_50 >> 3);
LAB_0006af22:
      iVar9 = FUN_00080540();
      uVar16 = iVar9 - iVar8;
      iVar9 = FUN_0009f062(uVar7,&LAB_000c5d0c_1,1);
    } while (iVar9 < 0);
    pcVar13 = "open";
    iVar5 = iVar5 + 1;
LAB_0006af3c:
    uVar11 = FUN_00099060(uVar17 & 0xffff);
    puVar12 = (undefined4 *)FUN_000873ec(uVar11,0);
    if (puVar12 == (undefined4 *)0x0) {
      pcVar15 = "unknown";
    }
    else {
      pcVar15 = (char *)*puVar12;
    }
    FUN_0008a950("%5u\ttcp\t%s\t%s\n",uVar17,pcVar13,pcVar15);
LAB_0006aee8:
    uVar17 = uVar17 + 1;
    local_50 = uVar16 << 2;
    if (uVar16 << 2 < (uint)(iVar4 * 1000)) {
      local_50 = iVar4 * 1000;
    }
    if (uVar14 <= local_50) {
      local_50 = uVar14;
    }
    FUN_0009ea74(uVar7);
  } while( true );
}
