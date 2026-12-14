// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c194、FUN_00096ed8、FUN_0001a730、FUN_0001dabc、FUN_0008b8ec，使用字符串 "ignoring file \'%s\' (no such user)"，并访问全局量 DAT_000aa7bc，根据条件分支处理。
// 名称：FUN_0007f780
// 地址：0x7f780
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007f780(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int local_b8;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [24];
  int local_78;

  FUN_0007c194();
  iVar1 = FUN_00096ed8(param_1);
  if (iVar1 == 0) {
    FUN_0001a730("ignoring file \'%s\' (no such user)",param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_0001dabc(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = FUN_0008b8ec(param_1,"root");
      local_b8 = 0xffff;
      if (iVar1 != 0) {
        local_b8 = 0x100;
      }
      uVar3 = FUN_0009c7b6(*puVar2);
      iVar1 = FUN_0008a2ac(uVar3,auStack_90);
      if (local_78 == 0 && iVar1 == 0) {
        puVar4 = (undefined4 *)FUN_000976be(0x18);
        uVar3 = FUN_00097514(param_1);
        puVar4[2] = uVar3;
        uVar3 = 0;
        uVar11 = 0;
        puVar12 = puVar4 + 1;
        while( true ) {
          local_b8 = local_b8 + -1;
          if (local_b8 == 0) break;
          iVar1 = FUN_0001d8e8(puVar2,&local_a8,0x670106,&DAT_000aa7bc);
          if (iVar1 == 0) goto LAB_0007f800;
          FUN_00096d56("user:%s entry:%s",param_1,puVar2[1]);
          iVar9 = local_a8;
          iVar5 = FUN_00097a30(local_a8,"MAILTO=");
          if (iVar5 == 0) {
            iVar5 = FUN_00097a30(iVar9,"SHELL=");
            if (iVar5 == 0) {
              if (5 < iVar1) {
                puVar6 = (undefined4 *)FUN_000976be(0xa0);
                *puVar12 = puVar6;
                pcVar13 = (char *)((int)puVar6 + 0x43);
                FUN_0007c200(puVar4[2],(char *)((int)puVar6 + 99),0x3c,0,0,local_a8);
                FUN_0007c200(puVar4[2],(int)puVar6 + 0x2b,0x18,0,0,local_a4);
                FUN_0007c200(puVar4[2],pcVar13,0x20,0,0,local_a0);
                FUN_0007c200(puVar4[2],(char *)((int)puVar6 + 0x1f),0xc,0xffffffff,
                             "janfebmaraprmayjunjulaugsepoctnovdec",local_9c);
                FUN_0007c200(puVar4[2],puVar6 + 6,7,0,"sunmontuewedthufrisat",local_98);
                pcVar8 = (char *)(puVar6 + 6);
                do {
                  pcVar10 = pcVar8 + 1;
                  if (*pcVar8 == '\0') {
                    iVar1 = 1;
                    goto LAB_0007f924;
                  }
                  pcVar8 = pcVar10;
                } while (pcVar10 != (char *)((int)puVar6 + 0x1f));
                iVar1 = 0;
LAB_0007f924:
                pcVar8 = pcVar13;
                do {
                  pcVar10 = pcVar8 + 1;
                  if (*pcVar8 == '\0') {
                    iVar9 = 1;
                    goto LAB_0007f934;
                  }
                  pcVar8 = pcVar10;
                } while ((char *)((int)puVar6 + 99) != pcVar10);
                iVar9 = 0;
LAB_0007f934:
                if (iVar1 != iVar9) {
                  if (iVar1 == 0) {
                    puVar6[6] = 0;
                    *(undefined4 *)((int)puVar6 + 0x1b) = 0;
                  }
                  else {
                    pcVar13[0] = '\0';
                    pcVar13[1] = '\0';
                    pcVar13[2] = '\0';
                    pcVar13[3] = '\0';
                    *(undefined4 *)((int)puVar6 + 0x47) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    *(undefined4 *)((int)puVar6 + 0x4b) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    *(undefined4 *)((int)puVar6 + 0x4f) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    *(undefined4 *)((int)puVar6 + 0x53) = 0;
                    *(undefined4 *)((int)puVar6 + 0x57) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    *(undefined4 *)((int)puVar6 + 0x5b) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    *(undefined4 *)((int)puVar6 + 0x5f) =
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  }
                }
                uVar7 = FUN_00097514(uVar11);
                puVar6[4] = uVar7;
                uVar7 = FUN_00097514(uVar3);
                puVar6[5] = uVar7;
                uVar7 = FUN_00097514(local_94);
                puVar6[1] = uVar7;
                puVar12 = puVar6;
              }
            }
            else {
              FUN_0008603c(uVar3);
              uVar3 = FUN_00097514(iVar9 + 6);
            }
          }
          else {
            FUN_0008603c(uVar11);
            uVar11 = (uint)*(byte *)(iVar9 + 7);
            if (uVar11 != 0) {
              uVar11 = FUN_00097514(iVar9 + 7);
            }
          }
        }
        FUN_000974ac("user %s: too many lines",param_1);
LAB_0007f800:
        *puVar12 = 0;
        *puVar4 = DAT_000d9238;
        DAT_000d9238 = puVar4;
      }
      else {
        uVar3 = 0;
        uVar11 = 0;
      }
      FUN_00090b6e(puVar2);
      FUN_0008603c(uVar11);
      FUN_0008603c(uVar3);
      return;
    }
  }
  return;
}
