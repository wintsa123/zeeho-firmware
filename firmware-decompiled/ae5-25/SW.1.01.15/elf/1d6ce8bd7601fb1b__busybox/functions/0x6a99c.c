// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0008b864、FUN_000902da、FUN_0001e98c、FUN_000974c8，使用字符串 "default"，并访问全局量 LAB_0006aa96，根据条件分支处理。
// 名称：FUN_0006a99c
// 地址：0x6a99c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006a99c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *local_bc [2];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  int iStack_34;

  local_bc[0] = param_2 + 1;
  iVar10 = *param_2;
  iVar2 = FUN_0008b8ec(iVar10,"default");
  uVar3 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (iVar2 == 0) {
    local_b4 = 0;
    local_a8 = 0;
    iVar2 = 0;
    uStack_b0 = uVar7;
    local_ac = uVar11;
    uStack_a4 = uVar7;
    uStack_a0 = uVar11;
    uStack_9c = uVar12;
  }
  else {
    puVar4 = (undefined1 *)FUN_0008b864(iVar10,0x2f);
    if (puVar4 == (undefined1 *)0x0) {
      iVar2 = 0x80;
    }
    else {
      *puVar4 = 0;
      iVar2 = FUN_000902da(puVar4 + 1,0,0x80);
    }
    iVar6 = FUN_0001e98c(iVar10,&local_b4);
    if (iVar6 < 0) {
LAB_0006aa96:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("resolving %s",iVar10);
    }
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = 0;
  local_50 = 0;
  local_78 = local_ac;
  uStack_74 = local_a8;
  uStack_70 = uStack_a4;
  uStack_6c = uStack_a0;
  if (iVar2 == 0x80) {
    local_38 = 5;
  }
  else {
    local_38 = 1;
  }
  local_48 = 0;
  _uStack_44 = CONCAT22((short)((uint)uStack_54 >> 0x10),(short)iVar2);
  iVar2 = 0;
  local_40 = 1;
  local_68 = uVar3;
  uStack_64 = uVar7;
  uStack_60 = uVar11;
  uStack_5c = uVar12;
  uStack_4c = uStack_54;
  uStack_3c = uStack_54;
  iStack_34 = uStack_54;
LAB_0006aa12:
  do {
    while( true ) {
      while( true ) {
        iVar10 = *local_bc[0];
        if (iVar10 == 0) {
          uVar3 = FUN_00080d04(10,2,0);
          iStack_34 = 0;
          if (iVar2 != 0) {
            iStack_34 = iVar10;
            FUN_000973fc(auStack_98,iVar2);
            FUN_00097786(uVar3,0x8933,auStack_98,"SIOCGIFINDEX");
            iStack_34 = local_88;
          }
          if (param_1 == 1) {
            uVar7 = 0x890b;
            pcVar9 = "SIOCADDRT";
          }
          else {
            pcVar9 = "SIOCDELRT";
            uVar7 = 0x890c;
          }
          FUN_00097786(uVar3,uVar7,&local_78,pcVar9);
          return;
        }
        uVar5 = FUN_00095e44(&DAT_000b566f,local_bc);
        if (1 < uVar5 - 0x21) break;
        local_38 = local_38 | *(ushort *)(&DAT_000a54f2 + (uVar5 & 3) * 2);
      }
      iVar10 = local_bc[0][-1];
      if (uVar5 != 0x10) break;
      local_40 = FUN_000902d4(iVar10);
    }
    if (uVar5 == 0x12) {
      if ((int)(local_38 << 0x1e) < 0) goto LAB_0006aade;
    }
    else {
      if ((iVar2 == 0) &&
         ((uVar5 == 0x16 ||
          ((uVar5 == 0 &&
           (piVar8 = local_bc[0] + 1, piVar1 = local_bc[0] + 1, local_bc[0] = piVar8, *piVar1 == 0))
          )))) {
        iVar2 = local_bc[0][-1];
        goto LAB_0006aa12;
      }
LAB_0006aade:
      FUN_000812cc();
    }
    iVar6 = FUN_0001e98c(iVar10,&local_b4);
    if (iVar6 < 0) goto LAB_0006aa96;
    local_58 = local_ac;
    uStack_54 = local_a8;
    local_50 = uStack_a4;
    uStack_4c = uStack_a0;
    local_38 = local_38 | 2;
  } while( true );
}
