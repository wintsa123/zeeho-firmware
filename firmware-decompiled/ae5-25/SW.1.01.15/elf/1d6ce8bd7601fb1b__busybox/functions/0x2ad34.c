// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097610、FUN_00091528、FUN_00029eec、FUN_00026208，使用字符串 "CONVFMT"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0002ad34
// 地址：0x2ad34
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002ad34(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined8 uVar13;
  int local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  local_3c = "CONVFMT";
  local_40 = "%.6g";
  iVar1 = FUN_000976be(600);
  DAT_000d9a80 = iVar1 + 0x88;
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar1 + 0xf0) = 0xc000;
  *(undefined4 *)(iVar1 + 0x118) = 1;
  local_28 = 0;
  local_18 = 0;
  uStack_14 = uStack_24;
  uVar2 = FUN_00097610(0xf1);
  *(undefined4 *)(iVar1 + 0x68) = uVar2;
  uVar2 = FUN_00091528();
  *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  uVar2 = FUN_00091528();
  *(undefined4 *)(iVar1 + 0x40) = uVar2;
  uVar2 = FUN_00091528();
  *(undefined4 *)(iVar1 + 0x44) = uVar2;
  uVar2 = FUN_00091528();
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  puVar3 = (undefined4 *)(iVar1 + 0x98);
LAB_0002ada8:
  if (*local_3c == '\0') {
    FUN_00029eec(*(undefined4 *)(iVar1 + 0xa0));
    FUN_00029eec(*(undefined4 *)(iVar1 + 0xac));
    puVar3 = (undefined4 *)FUN_00026208(*(undefined4 *)(iVar1 + 0x44),"/dev/stdin");
    *puVar3 = &DAT_000d9090;
    puVar3 = (undefined4 *)FUN_00026208(*(undefined4 *)(iVar1 + 0x44),"/dev/stdout");
    *puVar3 = &DAT_000d9120;
    puVar3 = (undefined4 *)FUN_00026208(*(undefined4 *)(iVar1 + 0x44),"/dev/stderr");
    *puVar3 = &DAT_000d9000;
    if (DAT_000d9db4 != 0) {
      piVar7 = (int *)(DAT_000d9db4 + -4);
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar12 = *piVar7;
        if (iVar12 == 0) break;
        puVar5 = (undefined1 *)FUN_0008b864(iVar12,0x3d);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
          uVar2 = FUN_00091542(*(undefined4 *)(iVar1 + 0xe0));
          uVar2 = FUN_00026208(uVar2,iVar12);
          FUN_00091964(uVar2,puVar5 + 1);
          *puVar5 = 0x3d;
        }
      }
    }
    puVar3 = (undefined4 *)
             FUN_000911d4(param_2,"+F:v:*f:*e:*W:",&local_2c,&local_30,&local_34,&local_38,0);
    iVar12 = DAT_000d91f4;
    if ((int)puVar3 << 0x1b < 0) {
      FUN_000974ac("warning: option -W is ignored");
    }
    if ((int)puVar3 << 0x1f < 0) {
      FUN_000917c4(local_2c);
      FUN_00091932(*(undefined4 *)(iVar1 + 0xa0),local_2c);
    }
    while (local_30 != 0) {
      FUN_00097846(&local_30);
      iVar10 = FUN_0002a7e4();
      if (iVar10 == 0) goto LAB_0002af66;
    }
    local_44 = local_30;
    do {
      if (local_34 == 0) {
        *(char **)(iVar1 + 0x4c) = "cmd. line";
        while (local_38 != 0) {
          FUN_00097846(&local_38);
          FUN_0002a670();
        }
        iVar10 = param_2 + iVar12 * 4;
        if (((uint)puVar3 & 0xc) != 0) goto LAB_0002ae86;
        if (*(int *)(param_2 + iVar12 * 4) != 0) goto code_r0x0002ae7e;
LAB_0002af66:
        FUN_000812cc();
      }
      iVar10 = 0;
      iVar11 = 1;
      uVar2 = FUN_00097846(&local_34);
      *(undefined4 *)(iVar1 + 0x4c) = uVar2;
      uVar2 = FUN_0008fcc0();
      do {
        iVar10 = FUN_00097564(iVar10,iVar11 + 0x1000);
        iVar6 = FUN_0009ca36(iVar10 + iVar11,1,0xffe,uVar2);
        iVar11 = iVar11 + iVar6;
      } while (0 < iVar6);
      *(char *)(iVar10 + iVar11) = (char)local_44;
      FUN_0009c61e(uVar2);
      FUN_0002a670(iVar10 + 1);
      FUN_0008603c(iVar10);
    } while( true );
  }
  goto LAB_0002aed0;
code_r0x0002ae7e:
  iVar10 = iVar10 + 4;
  FUN_0002a670();
LAB_0002ae86:
  iVar12 = 0;
  FUN_00091974(*(undefined4 *)(iVar1 + 200),0,&DAT_000a8195);
  while (iVar11 = iVar12 * 4, iVar12 = iVar12 + 1, *(int *)(iVar10 + iVar11) != 0) {
    FUN_00091974(*(undefined4 *)(iVar1 + 200),iVar12);
  }
  uVar13 = VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  FUN_000918f2((int)uVar13,*(undefined4 *)(iVar1 + 0xc4));
  FUN_000104c8(*(undefined4 *)(iVar1 + 8),&local_28);
  if ((*(int *)(iVar1 + 0x14) != 0) || (*(int *)(iVar1 + 0x20) != 0)) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      uVar2 = FUN_0002a84c();
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
    }
    while (*(int *)(iVar1 + 0x38) != 0) {
      *(undefined4 *)(iVar1 + 0x78) = 0;
      FUN_000918f2(0,*(undefined4 *)(iVar1 + 0xd0));
      do {
        iVar12 = FUN_0002a018(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0xbc));
        if (iVar12 < 1) {
          if (iVar12 != 0) {
            puVar3 = (undefined4 *)FUN_000986b4();
            FUN_000986bc(*puVar3);
                    /* WARNING: Subroutine does not return */
            FUN_00025f94();
          }
          break;
        }
        *(undefined4 *)(iVar1 + 0x74) = 0;
        FUN_00091998(*(undefined4 *)(iVar1 + 0xd4));
        FUN_00091998(*(undefined4 *)(iVar1 + 0xd0));
        FUN_000104c8(*(undefined4 *)(iVar1 + 0x14),&local_28);
      } while (*(int *)(iVar1 + 0x78) == 0);
      uVar2 = FUN_0002a84c();
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
    }
  }
  FUN_0002acd8(0);
LAB_0002aed0:
  uVar8 = *(undefined4 *)(iVar1 + 0x3c);
  uVar2 = FUN_00091464(&local_3c);
  puVar4 = (uint *)FUN_00026208(uVar8,uVar2);
  puVar9 = puVar3 + 1;
  *puVar3 = puVar4;
  if (*local_40 == -1) {
    FUN_000918f2(0);
  }
  else {
    uVar2 = FUN_00091464(&local_40);
    FUN_00091932(puVar4,uVar2);
  }
  puVar3 = puVar9;
  if (*local_3c == '*') {
    local_3c = local_3c + 1;
    *puVar4 = *puVar4 | 0x400;
  }
  goto LAB_0002ada8;
}
