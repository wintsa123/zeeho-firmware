// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009954a、FUN_000986b4、FUN_000974ac、FUN_00099510、FUN_00099060，使用字符串 "packet read error, ignoring"，并访问全局量 DAT_000d9bc8，根据条件分支处理。
// 名称：FUN_000628ec
// 地址：0x628ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000628ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  char *local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 uStack_2e0;
  char **local_2dc;
  undefined4 local_2d8;
  uint *puStack_2d4;
  uint local_2d0;
  undefined4 uStack_2cc;
  uint local_2c8 [8];
  char local_2a8 [2];
  undefined2 uStack_2a6;
  undefined4 uStack_2a4;
  undefined1 uStack_2a0;
  char local_29f;
  ushort local_29e;
  ushort local_292;
  undefined2 local_290;
  ushort local_28e;
  undefined1 auStack_28c [236];
  int local_1a0;

  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2dc = &local_2ec;
  local_2e8 = 0x290;
  local_2e4 = 0;
  local_2d8 = 1;
  puStack_2d4 = local_2c8;
  local_2d0 = 0x20;
  local_2ec = local_2a8;
  while (iVar1 = FUN_0009954a(param_2,&local_2e4,0), iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 4) {
      if (DAT_000d9bc8 == 0) {
        return iVar1;
      }
      FUN_000974ac("packet read error, ignoring");
      return iVar1;
    }
  }
  if (iVar1 < 0x1c) {
    if (DAT_000d9bc8 == 0) {
      return -2;
    }
    pcVar3 = "packet is too short, ignoring";
  }
  else {
    iVar4 = FUN_00099510(uStack_2a6);
    if (iVar1 < iVar4) {
      if (DAT_000d9bc8 == 0) {
        return -2;
      }
      pcVar3 = "oversized packet, ignoring";
    }
    else {
      iVar1 = FUN_00099510(uStack_2a6);
      if ((((local_29f == '\x11') && (local_2a8[0] == 'E')) &&
          (uVar5 = FUN_00099060(0x44), local_292 == uVar5)) &&
         (uVar5 = FUN_00099510(local_290), uVar5 == (iVar1 - 0x14U & 0xffff))) {
        uVar7 = (uint)local_29e;
        local_29e = 0;
        uVar5 = FUN_00090cac(local_2a8,0x14);
        if (uVar5 == uVar7) {
          if (0xb < local_2d0) {
            for (puVar6 = puStack_2d4; puVar6 != (uint *)0x0; puVar6 = (uint *)((int)puVar6 + uVar5)
                ) {
              if (((puVar6[1] == 0x107) && (puVar6[2] == 8)) && ((int)(puVar6[3] << 0x1c) < 0))
              goto LAB_00062a44;
              if ((*puVar6 < 0xc) ||
                 (uVar5 = *puVar6 + 3 & 0xfffffffc,
                 (int)puStack_2d4 + (local_2d0 - (int)puVar6) <= uVar5 + 0xc)) break;
            }
          }
          uVar5 = (uint)local_28e;
          local_2a8[0] = '\0';
          local_2a8[1] = 0;
          uStack_2a4 = 0;
          uStack_2a0 = 0;
          uStack_2a6 = local_290;
          local_28e = 0;
          if ((uVar5 == 0) || (uVar7 = FUN_00090cac(local_2a8,iVar1), uVar7 == uVar5)) {
LAB_00062a44:
            iVar4 = FUN_0009905c(0x63825363);
            if (local_1a0 == iVar4) {
              if (DAT_000d9bc8 != 0) {
                FUN_000974ac("received %s","a packet");
              }
              FUN_00061958(auStack_28c);
              FUN_0009d99a(param_1,auStack_28c,iVar1 + -0x1c);
              return iVar1 + -0x1c;
            }
            pcVar3 = "packet with bad magic, ignoring";
          }
          else {
            if (DAT_000d9bc8 == 0) {
              return -2;
            }
            pcVar3 = "packet with bad UDP checksum received, ignoring";
          }
        }
        else {
          if (DAT_000d9bc8 == 0) {
            return -2;
          }
          pcVar3 = "bad IP header checksum, ignoring";
        }
      }
      else {
        if (DAT_000d9bc8 == 0) {
          return -2;
        }
        pcVar3 = "unrelated/bogus packet, ignoring";
      }
    }
  }
  FUN_000974ac(pcVar3);
  return -2;
}
