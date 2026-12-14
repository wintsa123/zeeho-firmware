// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008ba74、FUN_000397c0、FUN_0001d098、FUN_000907ae，使用字符串 "%s: unknown file type"，并访问全局量 LAB_0003ae3c，根据条件分支处理。
// 名称：FUN_0003ad80
// 地址：0x3ad80
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ad80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_218 [99];
  char local_1b5;
  undefined1 auStack_1b4 [8];
  undefined1 auStack_1ac [8];
  undefined1 auStack_1a4 [8];
  byte local_19c [32];
  undefined1 local_17c;
  undefined1 auStack_17b [99];
  char local_118;
  undefined1 auStack_10f [32];
  undefined1 auStack_ef [32];
  undefined1 auStack_cf [8];
  undefined1 auStack_c7 [175];

  FUN_0008b6e8(auStack_218,0,0x200);
  FUN_0008ba74(auStack_218,param_2,100);
  FUN_000397c0(auStack_1b4,8,*(uint *)(param_4 + 0x10) & 0xfff,0);
  FUN_000397c0(auStack_1ac,8,*(undefined4 *)(param_4 + 0x18),0);
  FUN_000397c0(auStack_1a4,8,*(undefined4 *)(param_4 + 0x1c),0);
  uVar4 = *(uint *)(param_4 + 0x50) & ~((int)*(uint *)(param_4 + 0x50) >> 0x1f);
  local_19c[0] = 0x30;
  local_19c[1] = 0;
  local_19c[2] = 0;
  local_19c[3] = 0x30;
  local_19c[4] = 0;
  local_19c[5] = 0;
  local_19c[6] = 0;
  local_19c[7] = 0;
  local_19c[8] = 0;
  local_19c[9] = 0;
  local_19c[10] = 0;
  FUN_000397c0(local_19c + 0xc,0xc,uVar4,(int)uVar4 >> 0x1f);
  uVar1 = FUN_0001d098(*(undefined4 *)(param_4 + 0x18));
  FUN_000907ae(auStack_10f,uVar1,0x20);
  uVar1 = FUN_0001d084(*(undefined4 *)(param_4 + 0x1c));
  FUN_000907ae(auStack_ef,uVar1,0x20);
  if (param_1[4] == 0) {
    uVar4 = *(uint *)(param_4 + 0x10) & 0xf000;
    if (uVar4 == 0xa000) {
      iVar7 = FUN_00080c30(param_3);
      if (iVar7 == 0) {
        return 0;
      }
      local_17c = 0x32;
      FUN_0008ba74(auStack_17b,iVar7,100);
      if (local_118 != '\0') {
        FUN_00039d9c(*param_1,0x4b,iVar7,0);
      }
      FUN_0008603c(iVar7);
      goto LAB_0003ae3c;
    }
    if (uVar4 != 0x4000) {
      if (uVar4 == 0x2000) {
        local_17c = 0x33;
      }
      else {
        if (uVar4 != 0x6000) {
          if (uVar4 == 0x1000) {
            local_17c = 0x36;
          }
          else {
            if (uVar4 != 0x8000) {
              FUN_000974ac("%s: unknown file type",param_3);
              return 0;
            }
            uVar4 = *(uint *)(param_4 + 0x30);
            uVar6 = *(uint *)(param_4 + 0x34);
            if (uVar6 < 0x10) {
              FUN_000397c0(local_19c,0xc);
            }
            else {
              iVar7 = 0xc;
              pbVar3 = local_19c + 0xc;
              do {
                iVar7 = iVar7 + -1;
                local_19c[0] = (byte)uVar4;
                uVar4 = uVar4 >> 8 | uVar6 << 0x18;
                pbVar3 = pbVar3 + -1;
                *pbVar3 = local_19c[0];
                uVar6 = uVar6 >> 8;
              } while (iVar7 != 0);
              local_19c[0] = local_19c[0] | 0x80;
            }
            local_17c = 0x30;
          }
          goto LAB_0003ae3c;
        }
        local_17c = 0x34;
      }
      FUN_000397c0(auStack_cf,8,
                   *(uint *)(param_4 + 0x24) & 0xfffff000 | *(uint *)(param_4 + 0x20) >> 8 & 0xfff,0
                  );
      FUN_000397c0(auStack_c7,8,
                   *(uint *)(param_4 + 0x20) >> 0xc & 0xffffff00 | *(int *)(param_4 + 0x24) << 0x14
                   | *(uint *)(param_4 + 0x20) & 0xff,0);
      goto LAB_0003ae3c;
    }
    local_17c = 0x35;
    if (local_1b5 == '\0') {
      iVar7 = FUN_0008b934(auStack_218);
      auStack_218[iVar7] = 0x2f;
      goto LAB_0003ae3c;
    }
  }
  else {
    iVar7 = param_1[4] + 0x18;
    local_17c = 0x31;
    FUN_0008ba74(auStack_17b,iVar7,100);
    if (local_118 != '\0') {
      FUN_00039d9c(*param_1,0x4b,iVar7,0);
    }
LAB_0003ae3c:
    if (local_1b5 == '\0') goto LAB_0003aeb4;
  }
  FUN_00039d9c(*param_1,0x4c,param_2,(*(uint *)(param_4 + 0x10) & 0xf000) == 0x4000);
LAB_0003aeb4:
  FUN_00039d50(*param_1,auStack_218);
  if (param_1[1] != 0) {
    puVar2 = &DAT_000d9120;
    if (*param_1 == 1) {
      puVar2 = &DAT_000d9000;
    }
    puVar5 = &DAT_000a750b;
    if ((*(uint *)(param_4 + 0x10) & 0xf000) == 0x4000) {
      puVar5 = &DAT_000aa770;
    }
    FUN_0009c91e(puVar2,"%s%s\n",param_2,puVar5);
  }
  return 1;
}
