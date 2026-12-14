// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009203e、FUN_00097188、FUN_0008603c、FUN_00097a30、FUN_0009d07a，使用字符串 "07070"，并访问全局量 LAB_0003be12，根据条件分支处理。
// 名称：FUN_0003bcf4
// 地址：0x3bcf4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bcf4(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  undefined1 auStack_a0 [5];
  byte local_9b;
  undefined1 auStack_9a [126];

  puVar7 = *(undefined4 **)(param_1 + 0x18);
  FUN_0009203e(param_1,4);
  local_bc = FUN_00097188(*(undefined4 *)(param_1 + 4),auStack_a0,0x6e);
  if (local_bc == 0) {
LAB_0003be12:
    uVar3 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    FUN_0008603c(puVar7[1]);
    FUN_0008603c(*puVar7);
LAB_0003be22:
    do {
      puVar8 = *(undefined4 **)(param_1 + 0x60);
      if (puVar8 == (undefined4 *)0x0) {
        while (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 100) = **(undefined4 **)(param_1 + 100);
          FUN_0008603c();
        }
        return 1;
      }
      *(undefined4 *)(param_1 + 0x60) = *puVar8;
      *puVar7 = uVar3;
      puVar7[1] = uVar9;
      puVar7[2] = uVar10;
      puVar7[3] = uVar11;
      puVar7[4] = uVar3;
      puVar7[5] = uVar9;
      puVar7[6] = uVar10;
      puVar7[7] = uVar11;
      puVar7[8] = uVar3;
      puVar7[9] = uVar9;
      puVar7[10] = uVar10;
      puVar7[0xb] = uVar11;
      puVar7[9] = puVar8[3];
      *puVar7 = puVar8 + 6;
      puVar7[8] = puVar8[2];
      puVar7[6] = puVar8[4];
      puVar7[7] = puVar8[5];
      for (piVar6 = *(int **)(param_1 + 100); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (piVar6[1] == puVar8[1]) {
          puVar7[1] = piVar6 + 6;
          iVar2 = (**(code **)(param_1 + 8))(param_1);
          if (iVar2 == 0) {
            (**(code **)(param_1 + 0x24))(param_1);
          }
          FUN_0008603c(puVar8);
          goto LAB_0003be22;
        }
      }
      iVar2 = (**(code **)(param_1 + 8))(param_1);
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x24))(param_1);
      }
      *puVar8 = *(undefined4 *)(param_1 + 100);
      *(undefined4 **)(param_1 + 100) = puVar8;
    } while( true );
  }
  if (local_bc == 0x6e) {
    uVar4 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar4 + 0x6e;
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xffffff91 < uVar4);
    iVar2 = FUN_00097a30(auStack_a0,"07070");
    if ((iVar2 == 0) || (1 < local_9b - 0x31)) {
      pcVar1 = "unsupported cpio format, use newc or crc";
    }
    else {
      iVar2 = FUN_0009d07a(auStack_9a,"%8x%8x%8x%8x%8x%8x%8x%*16c%8x%8x%8x",&local_b8,&local_b4,
                           &local_c0,&local_c4,&local_b0,&local_c8,&local_bc,&local_a8,&local_ac,
                           &local_a4);
      if (iVar2 == 10) {
        puVar7[8] = local_b4;
        local_a4 = local_a4 & 0x1fff;
        if (*(int *)(param_1 + 0x58) != -1) {
          local_c0 = *(int *)(param_1 + 0x58);
        }
        if (*(int *)(param_1 + 0x5c) != -1) {
          local_c4 = *(int *)(param_1 + 0x5c);
        }
        puVar7[6] = local_c0;
        puVar7[7] = local_c4;
        puVar7[9] = local_c8;
        puVar7[4] = local_bc;
        puVar7[5] = 0;
        uVar3 = FUN_000976be(local_a4 + 1);
        *puVar7 = uVar3;
        FUN_0001c630(*(undefined4 *)(param_1 + 4),uVar3,local_a4);
        pcVar1 = (char *)*puVar7;
        if (*pcVar1 == '/') {
          do {
            pcVar1 = pcVar1 + 1;
          } while (*pcVar1 == '/');
          FUN_00090798();
        }
        uVar4 = *(uint *)(param_1 + 0x30);
        *(uint *)(param_1 + 0x30) = uVar4 + local_a4;
        *(uint *)(param_1 + 0x34) =
             *(int *)(param_1 + 0x34) + ((int)local_a4 >> 0x1f) + (uint)CARRY4(uVar4,local_a4);
        FUN_0009203e(param_1,4);
        iVar2 = FUN_0008b8ec(*puVar7,"TRAILER!!!");
        if (iVar2 != 0) {
          puVar7[1] = 0;
          if ((puVar7[8] & 0xf000) == 0xa000) {
            uVar4 = puVar7[4];
            puVar7[4] = uVar4 & 0x1fff;
            puVar7[5] = 0;
            uVar3 = FUN_000976be((uVar4 & 0x1fff) + 1);
            puVar7[1] = uVar3;
            FUN_0001c630(*(undefined4 *)(param_1 + 4),uVar3,puVar7[4]);
            uVar5 = *(uint *)(param_1 + 0x30);
            uVar4 = puVar7[4];
            iVar2 = puVar7[5];
            *(uint *)(param_1 + 0x30) = uVar5 + uVar4;
            *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar2 + (uint)CARRY4(uVar5,uVar4)
            ;
            *(undefined8 *)(puVar7 + 4) = 0;
          }
          if ((1 < local_b0) && ((puVar7[8] & 0xf000) == 0x8000)) {
            puVar8 = (undefined4 *)FUN_00097610(local_a4 + 0x1c);
            uVar3 = *puVar7;
            puVar8[1] = local_b8;
            puVar8[2] = local_b4;
            puVar8[3] = local_c8;
            puVar8[4] = local_c0;
            puVar8[5] = local_c4;
            FUN_0008b908(puVar8 + 6,uVar3);
            if (local_bc == 0) {
              uVar3 = *(undefined4 *)(param_1 + 0x60);
              *(undefined4 **)(param_1 + 0x60) = puVar8;
              *puVar8 = uVar3;
              return 0;
            }
            uVar3 = *(undefined4 *)(param_1 + 100);
            *(undefined4 **)(param_1 + 100) = puVar8;
            *puVar8 = uVar3;
          }
          puVar7[10] = (local_a8 & 0xfff) << 8 | local_ac & 0xff | (local_ac & 0xfff00) << 0xc;
          puVar7[0xb] = local_a8 & 0xfffff000 | local_ac >> 0x14;
          iVar2 = (**(code **)(param_1 + 8))(param_1);
          if (iVar2 == 0) {
            (**(code **)(param_1 + 0x24))(param_1);
            (**(code **)(param_1 + 0x20))(puVar7);
          }
          else {
            FUN_00092e9c(param_1);
          }
          uVar4 = puVar7[4];
          iVar2 = puVar7[5];
          uVar5 = *(uint *)(param_1 + 0x30);
          uVar3 = puVar7[1];
          *(uint *)(param_1 + 0x30) = uVar5 + uVar4;
          *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar2 + (uint)CARRY4(uVar5,uVar4);
          FUN_0008603c(uVar3);
          FUN_0008603c(*puVar7);
          *puVar7 = 0;
          puVar7[1] = 0;
          return 0;
        }
        uVar4 = *(int *)(param_1 + 0x34) + (uint)(0xfffffe00 < *(uint *)(param_1 + 0x30));
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x30) + 0x1ff >> 9 | uVar4 * 0x800000;
        *(uint *)(param_1 + 0x54) = uVar4 >> 9;
        goto LAB_0003be12;
      }
      pcVar1 = "damaged cpio file";
    }
  }
  else {
    pcVar1 = "short read";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar1);
}
