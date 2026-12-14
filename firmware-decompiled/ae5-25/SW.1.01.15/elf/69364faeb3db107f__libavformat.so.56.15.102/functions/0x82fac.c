// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080860、av_log、FUN_000805c8、FUN_000803a8、FUN_00080608，使用字符串 "Sending bytes read report "，并访问全局量 LAB_000830d0，按多分支选择处理路径。
// 名称：FUN_00082fac
// 地址：0x82fac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00082fac(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uVar17;
  int local_80;
  uint *puStack_7c;
  int local_78;
  undefined4 uStack_74;
  int local_70;
  uint *puStack_6c;
  int local_68;
  int iStack_64;
  uint *puStack_60;
  undefined1 auStack_5c [20];
  uint *local_48;

  iVar12 = *(int *)(param_1 + 8);
  if (*(int *)(iVar12 + 0x34) == 8) {
    uVar3 = 0xdfb9b0bb;
  }
  else {
    iVar14 = 0;
    puVar15 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar16 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    while( true ) {
      local_80 = iVar14;
      puStack_7c = puVar15;
      local_78 = iVar16;
      uStack_74 = uVar17;
      local_70 = iVar14;
      puStack_6c = puVar15;
      local_68 = iVar14;
      iStack_64 = iVar14;
      puStack_60 = puVar15;
      iVar2 = FUN_00080860(*(undefined4 *)(iVar12 + 4),&local_80,*(undefined4 *)(iVar12 + 0x18),
                           iVar12 + 8,iVar12 + 0x10);
      if (iVar2 < 1) break;
      iVar2 = iVar2 + *(int *)(iVar12 + 0x74);
      *(int *)(iVar12 + 0x74) = iVar2;
      *(int *)(iVar12 + 0x7c) = local_78;
      if (*(uint *)(iVar12 + 0x70) < (uint)(iVar2 - *(int *)(iVar12 + 0x78))) {
        av_log(param_1,0x30,"Sending bytes read report\n");
        uVar3 = FUN_000805c8(auStack_5c,2,3,local_78 + 1,4);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar3 = *(uint *)(iVar12 + 0x74);
        *local_48 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
        uVar3 = FUN_000803a8(*(undefined4 *)(iVar12 + 4),auStack_5c,*(undefined4 *)(iVar12 + 0x1c),
                             iVar12 + 0xc,iVar12 + 0x14);
        FUN_00080608(auStack_5c);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *(undefined4 *)(iVar12 + 0x78) = *(undefined4 *)(iVar12 + 0x74);
      }
      switch(puStack_7c) {
      case (uint *)0x1:
        uVar3 = FUN_00080ea0(param_1,&local_80);
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
        goto LAB_000830d0;
      default:
        uVar5 = 0x28;
        pcVar7 = "Unknown packet type received 0x%02X\n";
LAB_0008308c:
        av_log(param_1,uVar5,pcVar7);
      case (uint *)0x3:
      case (uint *)0x8:
      case (uint *)0x9:
      case (uint *)0x12:
      case (uint *)0x16:
switchD_0008306c_caseD_3:
        iVar8 = *(int *)(iVar12 + 0x34);
joined_r0x0008312a:
        if (iVar8 == 4) break;
        goto joined_r0x0008312e;
      case (uint *)0x4:
        iVar2 = *(int *)(param_1 + 8);
        pcVar7 = "Too short ping packet (%d)\n";
        if (local_68 < 2) goto LAB_0008331a;
        uVar6 = (ushort)*puStack_6c << 8 | (ushort)*puStack_6c >> 8;
        if (uVar6 == 6) {
          if (local_68 < 6) {
            pcVar7 = "Too short ping packet (%d)\n";
            goto LAB_0008331a;
          }
          uVar3 = FUN_000805c8(auStack_5c,2,4,local_78 + 1,6);
          if (-1 < (int)uVar3) {
            *(undefined1 *)local_48 = 0;
            *(undefined1 *)((int)local_48 + 1) = 7;
            *(undefined4 *)((int)local_48 + 2) = *(undefined4 *)((int)puStack_6c + 2);
            uVar3 = FUN_000803a8(*(undefined4 *)(iVar2 + 4),auStack_5c,*(undefined4 *)(iVar2 + 0x1c)
                                 ,iVar2 + 0xc,iVar2 + 0x14);
            uVar3 = uVar3 & (int)uVar3 >> 0x1f;
            FUN_00080608(auStack_5c);
          }
          goto LAB_000830d0;
        }
        if (uVar6 == 0x1a) {
          if (*(int *)(iVar2 + 0xb4) == 0) {
            av_log(param_1,0x18,"Ignoring SWFVerification request.\n");
            goto switchD_0008306c_caseD_3;
          }
          av_log(param_1,0x30,"Sending SWF verification...\n");
          uVar3 = FUN_000805c8(auStack_5c,2,4,0,0x2c);
          if (-1 < (int)uVar3) {
            *(undefined1 *)local_48 = 0;
            *(undefined1 *)((int)local_48 + 1) = 0x1b;
            puVar1 = (undefined4 *)((int)local_48 + 2);
            puVar10 = (undefined4 *)(iVar2 + 0xc0);
            do {
              puVar9 = puVar10;
              puVar4 = puVar1;
              uVar11 = puVar9[3];
              puVar10 = puVar9 + 4;
              uVar13 = puVar9[1];
              uVar5 = puVar9[2];
              *puVar4 = *puVar9;
              puVar4[1] = uVar13;
              puVar4[2] = uVar5;
              puVar4[3] = uVar11;
              puVar1 = puVar4 + 4;
            } while (puVar10 != (undefined4 *)(iVar2 + 0xe0));
            uVar5 = *puVar10;
            puVar4[5] = puVar9[5];
            puVar4[4] = uVar5;
            *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(puVar9 + 6);
            uVar3 = FUN_000803a8(*(undefined4 *)(iVar2 + 4),auStack_5c,*(undefined4 *)(iVar2 + 0x1c)
                                 ,iVar2 + 0xc,iVar2 + 0x14);
            FUN_00080608(auStack_5c);
          }
          uVar3 = uVar3 & (int)uVar3 >> 0x1f;
          goto LAB_000830d0;
        }
        if ((*(int *)(iVar12 + 0x34) != 4) && (*(int *)(iVar12 + 0x34) == 8)) goto LAB_00083130;
        break;
      case (uint *)0x5:
        if (local_68 < 4) {
          pcVar7 = "Too short server bandwidth report packet (%d)\n";
        }
        else {
          uVar3 = *puStack_6c;
          uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
          *(uint *)(*(int *)(param_1 + 8) + 0xf4) = uVar3;
          pcVar7 = "Incorrect server bandwidth %d\n";
          if (0 < (int)uVar3) {
            uVar5 = 0x30;
            pcVar7 = "Server bandwidth = %d\n";
            goto LAB_0008308c;
          }
        }
LAB_0008331a:
        av_log(param_1,0x10,pcVar7);
        if (*(int *)(iVar12 + 0x34) != 4) {
          uVar3 = 0xbebbb1b7;
          goto LAB_000830dc;
        }
        break;
      case (uint *)0x6:
        iVar2 = *(int *)(param_1 + 8);
        if (local_68 < 4) {
          pcVar7 = "Client bandwidth report packet is less than 4 bytes long (%d)\n";
          goto LAB_0008331a;
        }
        uVar3 = *puStack_6c;
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        *(uint *)(iVar2 + 0x70) = uVar3;
        pcVar7 = "Incorrect client bandwidth %d\n";
        if (uVar3 == 0) goto LAB_0008331a;
        av_log(param_1,0x30,"Client bandwidth = %d\n");
        iVar8 = *(int *)(iVar12 + 0x34);
        *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) >> 1;
        goto joined_r0x0008312a;
      case (uint *)0x14:
        uVar3 = FUN_0008248c(param_1,&local_80);
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
LAB_000830d0:
        iVar8 = *(int *)(iVar12 + 0x34);
        if (iVar8 != 4) {
          if (uVar3 != 0) {
LAB_000830dc:
            FUN_00080608(&local_80);
            return uVar3;
          }
joined_r0x0008312e:
          if (iVar8 == 8) {
LAB_00083130:
            FUN_00080608(&local_80);
            return 0xdfb9b0bb;
          }
          if ((local_68 != 0) && (*(int *)(iVar12 + 0x20) != 0)) {
            if (puStack_7c + -2 < (uint *)0x2) {
              uVar3 = FUN_00080fe0(iVar12,&local_80,0);
              goto LAB_000830dc;
            }
            if (puStack_7c == (uint *)0x12) {
              uVar3 = FUN_00081758(*(undefined4 *)(param_1 + 8),&local_80);
              FUN_00080608(&local_80);
              return uVar3;
            }
            if (puStack_7c == (uint *)0x16) {
              FUN_00081138(iVar12,&local_80);
              FUN_00080608(&local_80);
              return 0;
            }
          }
        }
      }
      FUN_00080608(&local_80);
    }
    if (iVar2 == 0) {
      return 0xfffffff5;
    }
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
