// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_0007d27c、FUN_00080d34、FUN_0007d39c，使用字符串 "us-ascii"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007dbb4
// 地址：0x7dbb4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007dbb4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 local_b4;
  undefined4 local_b0;
  char *local_ac;
  undefined1 auStack_a8 [16];
  undefined4 local_98 [29];

  local_b4 = 0;
  iVar1 = FUN_000976be(0x20);
  DAT_000d9a80 = iVar1;
  *(char **)(iVar1 + 0x1c) = "us-ascii";
  uVar2 = FUN_000911d4(param_2,"^bdmVcasTkt:+R:+Z:L:+H:+M:F:",iVar1 + 4,0,0,0,&local_b4,&local_b0,
                       &local_b0);
  *(uint *)(iVar1 + 0xc) = uVar2;
  iVar3 = DAT_000d91f4;
  if ((uVar2 & 0x40) == 0) {
    FUN_0007d27c();
  }
  iVar11 = param_2 + iVar3 * 4;
  FUN_00080d34(*(undefined4 *)(param_2 + iVar3 * 4));
  if (*(int *)(iVar11 + 4) != 0) {
    FUN_0007d39c(iVar11 + 4);
  }
  FUN_0007cc74(0,0,&local_ac);
  if ((*(uint *)(iVar1 + 0xc) & 0x40) == 0) {
    if ((*local_ac == '<') && ((int)(*(uint *)(iVar1 + 0xc) << 0x1a) < 0)) {
      iVar3 = FUN_0008b864(local_ac,0x3e);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 1) = 0;
      }
      FUN_0001efac(local_98);
      pcVar6 = local_ac;
      uVar4 = FUN_0008b934(local_ac);
      FUN_00090cf6(local_98,pcVar6,uVar4);
      uVar10 = *(undefined4 *)(iVar1 + 0x14);
      uVar4 = FUN_0008b934(uVar10);
      FUN_00090cf6(local_98,uVar10,uVar4);
      FUN_0008ff60(local_98,auStack_a8);
      puVar5 = (undefined1 *)FUN_000806a8(local_98,auStack_a8,0x10);
      *puVar5 = 0;
      uVar4 = FUN_000974ee("%s %s",*(undefined4 *)(iVar1 + 0x10),local_98);
      FUN_0007cc74("APOP %s",uVar4,0);
      FUN_0008603c(uVar4);
      FUN_0008603c(local_ac);
    }
    else {
      FUN_0007cc74("USER %s",*(undefined4 *)(iVar1 + 0x10),0);
      FUN_0007cc74("PASS %s",*(undefined4 *)(iVar1 + 0x14),0);
    }
  }
  FUN_0007cc74(&DAT_000b232d,0,&local_ac);
  uVar4 = FUN_0001c18c();
  uVar10 = FUN_0009ecdc();
  iVar3 = FUN_0009d462(local_ac);
  FUN_0008603c(local_ac);
  if (*(int *)(iVar1 + 0xc) << 0x18 < 0) {
    pcVar6 = (char *)FUN_000974ee("TOP %%u %u",local_b4);
  }
  else {
    pcVar6 = "RETR %u";
  }
  do {
    if (iVar3 == 0) {
LAB_0007dd2a:
      FUN_0007cc74(&LAB_000b7a76,0);
      return 0;
    }
    uVar12 = FUN_00080540();
    uVar7 = FUN_000974ee("tmp/%llu.%u.%s",uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar10
                         ,uVar4);
    FUN_0007cc74(pcVar6,iVar3,0);
    if ((*(uint *)(iVar1 + 0xc) & 0xc000) == 0) {
      iVar11 = FUN_00080ea4(uVar7,"w");
    }
    else {
      FUN_000974de(&LAB_000a7d96,uVar7);
      iVar11 = FUN_0008a7f4(local_b0,"w");
      FUN_00084f14(&LAB_000a7d96);
      if (iVar11 == 0) {
        FUN_000977ac("delivery helper");
        goto LAB_0007dd2a;
      }
    }
    while( true ) {
      local_98[0] = 0x7ffff000;
      pcVar9 = (char *)FUN_0008ffea(&DAT_000d9090,"\r\n",local_98);
      if (pcVar9 == (char *)0x0) break;
      if (*pcVar9 == '.') {
        if (pcVar9[1] != '.') {
          if (((pcVar9[1] != '\r') || (pcVar9[2] != '\n')) || (pcVar9[3] != '\0'))
          goto LAB_0007ddca;
          break;
        }
        pcVar8 = pcVar9 + 1;
      }
      else {
LAB_0007ddca:
        pcVar8 = pcVar9;
      }
      FUN_0009ca14(pcVar8,iVar11);
      FUN_0008603c(pcVar9);
    }
    if ((*(uint *)(iVar1 + 0xc) & 0xc000) == 0) {
      FUN_0009c61e(iVar11);
      if ((*(uint *)(iVar1 + 0xc) & 0x100) == 0) {
        FUN_0007cc74("DELE %u",iVar3);
      }
      pcVar9 = (char *)FUN_00097514(uVar7);
      pcVar9[0] = 'n';
      pcVar9[1] = 'e';
      pcVar9[2] = 'w';
      iVar11 = FUN_00081038(uVar7,pcVar9);
      if (iVar11 != 0) goto LAB_0007dd2a;
      FUN_0008603c(pcVar9);
    }
    else {
      iVar11 = FUN_0009ce92();
      if (iVar11 == 99) goto LAB_0007dd2a;
    }
    iVar3 = iVar3 + -1;
    FUN_0008603c(uVar7);
  } while( true );
}
