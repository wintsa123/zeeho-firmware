// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080360、ffurl_write，操作全局量 LAB_000803e8、LAB_0008040a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000803a8
// 地址：0x803a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000803a8(undefined4 param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int local_4c;
  uint local_48;
  byte local_39;
  byte local_38;
  undefined1 local_37 [2];
  undefined4 local_35;
  undefined1 local_31 [13];

  iVar1 = FUN_00080360(param_4,param_5,*param_2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *param_2;
  iVar8 = *param_4;
  iVar2 = iVar1 * 0x24;
  iVar9 = iVar8 + iVar2;
  if (*(int *)(iVar8 + iVar2) == 0) {
    local_4c = param_2[4];
LAB_000803e8:
    uVar7 = param_2[2];
  }
  else {
    local_4c = param_2[4];
    if (local_4c != *(int *)(iVar9 + 0x10)) goto LAB_000803e8;
    local_48 = param_2[2];
    if (*(uint *)(iVar9 + 8) <= local_48) {
      uVar7 = local_48 - *(uint *)(iVar9 + 8);
      iVar11 = *(int *)(iVar9 + 4);
      iVar12 = param_2[1];
      uVar6 = 0xffffff;
      if (uVar7 < 0x1000000) {
        uVar6 = uVar7;
      }
      param_2[3] = uVar6;
      if (iVar12 == iVar11) {
        iVar11 = param_2[6];
        if (iVar11 == *(int *)(iVar9 + 0x18)) {
          if (*(uint *)(iVar9 + 0xc) == uVar6) {
            bVar3 = 0xc0;
            local_38 = 0xc1;
            bVar10 = 0xc0;
            iVar9 = 3;
          }
          else {
            bVar3 = 0x80;
            local_38 = 0x81;
            bVar10 = 0x80;
            iVar9 = 2;
          }
        }
        else {
          bVar3 = 0x40;
          local_38 = 0x41;
          bVar10 = 0x40;
          iVar9 = 1;
        }
      }
      else {
        bVar3 = 0x40;
        iVar11 = param_2[6];
        bVar10 = 0x40;
        local_38 = 0x41;
        iVar9 = 1;
      }
      goto LAB_0008040a;
    }
    uVar7 = local_48;
  }
  iVar12 = param_2[1];
  iVar11 = param_2[6];
  bVar3 = 0;
  bVar10 = 0;
  iVar9 = 0;
  local_38 = 1;
  uVar6 = 0xffffff;
  if (uVar7 < 0x1000000) {
    uVar6 = uVar7;
  }
  param_2[3] = uVar6;
  local_48 = uVar7;
LAB_0008040a:
  if (iVar1 < 0x40) {
    puVar4 = (uint *)local_37;
    local_38 = (byte)iVar1 | bVar10;
  }
  else if (iVar1 < 0x140) {
    local_37[0] = (byte)iVar1 - 0x40;
    puVar4 = (uint *)(local_37 + 1);
    local_38 = bVar3;
  }
  else {
    local_37 = (undefined1  [2])((short)iVar1 + -0x40);
    puVar4 = &local_35;
  }
  puVar5 = puVar4;
  if (iVar9 != 3) {
    *(char *)((int)puVar4 + 2) = (char)uVar6;
    *(char *)((int)puVar4 + 1) = (char)(uVar6 >> 8);
    *(char *)puVar4 = (char)(uVar6 >> 0x10);
    if (iVar9 == 2) {
      puVar5 = (uint *)((int)puVar4 + 3);
    }
    else {
      *(char *)((int)puVar4 + 5) = (char)iVar11;
      *(char *)((int)puVar4 + 6) = (char)iVar12;
      *(char *)(puVar4 + 1) = (char)((uint)iVar11 >> 8);
      *(char *)((int)puVar4 + 3) = (char)((uint)iVar11 >> 0x10);
      if (iVar9 == 0) {
        puVar5 = (uint *)((int)puVar4 + 0xb);
        *(int *)((int)puVar4 + 7) = local_4c;
      }
      else {
        puVar5 = (uint *)((int)puVar4 + 7);
      }
    }
  }
  puVar4 = puVar5;
  if (uVar6 == 0xffffff) {
    puVar4 = puVar5 + 1;
    *puVar5 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
  }
  *(int *)(iVar8 + iVar2) = iVar1;
  iVar2 = (int)puVar4 - (int)&local_38;
  iVar8 = *param_2 * 0x24 + iVar8;
  *(uint *)(iVar8 + 8) = local_48;
  *(uint *)(iVar8 + 0xc) = uVar6;
  *(int *)(iVar8 + 4) = iVar12;
  *(int *)(iVar8 + 0x18) = iVar11;
  *(int *)(iVar8 + 0x10) = local_4c;
  iVar1 = ffurl_write(param_1,&local_38,iVar2);
  if (-1 < iVar1) {
    iVar8 = param_2[6];
    iVar1 = iVar2 + iVar8;
    if (0 < iVar8) {
      iVar2 = 0;
      do {
        iVar11 = param_2[5] + iVar2;
        iVar9 = iVar8 - iVar2;
        if (param_3 <= iVar8 - iVar2) {
          iVar9 = param_3;
        }
        iVar2 = iVar2 + iVar9;
        iVar8 = ffurl_write(param_1,iVar11);
        if (iVar8 < 0) {
          return iVar8;
        }
        if (param_2[6] <= iVar2) {
          return iVar1;
        }
        local_39 = (byte)*param_2 | 0xc0;
        iVar8 = ffurl_write(param_1,&local_39,1);
        iVar1 = iVar1 + 1;
        if (iVar8 < 0) {
          return iVar8;
        }
        iVar8 = param_2[6];
      } while (iVar2 < iVar8);
    }
  }
  return iVar1;
}
