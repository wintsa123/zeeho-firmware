// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0002dd30、FUN_0002e7f2、FUN_0002a054，使用字符串 "ec_mult.c"，并访问全局量 LAB_0008fa52，根据条件分支处理。
// 名称：FUN_0008f7de
// 地址：0x8f7de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008f7de(int *param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_24;
  uint local_20;
  uint local_1c;
  char local_18;
  undefined1 *local_14;
  uint local_c;

  bVar1 = false;
  local_14 = (undefined1 *)0x0;
  local_18 = '\x01';
  local_1c = 0;
  if (param_1[1] == 0) {
    puVar2 = (undefined1 *)FUN_00029df8(1,"ec_mult.c",0xcc);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *param_3 = 1;
      return puVar2;
    }
    FUN_00020326(0x10,0x8f,0x41,"ec_mult.c",0xcf);
    local_14 = (undefined1 *)0x0;
  }
  else if (((int)param_2 < 1) || (7 < (int)param_2)) {
    FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0xd9);
  }
  else {
    uVar4 = 1 << (param_2 & 0xff);
    uVar5 = uVar4 * 2;
    if (param_1[3] != 0) {
      local_18 = -1;
    }
    if ((*param_1 == 0) || (param_1[1] == 0)) {
      FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0xe7);
    }
    else {
      local_1c = FUN_0002dd30(param_1);
      local_14 = (undefined1 *)FUN_00029df8(local_1c + 1,"ec_mult.c",0xec);
      if (local_14 == (undefined1 *)0x0) {
        FUN_00020326(0x10,0x8f,0x41,"ec_mult.c",0xf1);
      }
      else {
        local_c = uVar5 - 1 & *(uint *)*param_1;
        local_20 = 0;
        do {
          if ((local_c == 0) && (local_1c <= local_20 + param_2 + 1)) {
            if (local_1c + 1 < local_20) {
              FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0x135);
            }
            else {
              local_1c = local_20;
              bVar1 = true;
            }
            goto LAB_0008fa52;
          }
          local_24 = 0;
          if ((local_c & 1) != 0) {
            if ((uVar4 & local_c) == 0) {
              local_24 = local_c;
            }
            else {
              local_24 = local_c + uVar4 * -2;
              if (local_1c <= local_20 + param_2 + 1) {
                local_24 = (int)(uVar5 - 1) >> 1 & local_c;
              }
            }
            if ((((int)local_24 <= (int)-uVar4) || ((int)uVar4 <= (int)local_24)) ||
               ((local_24 & 1) == 0)) {
              FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0x117);
              goto LAB_0008fa52;
            }
            local_c = local_c - local_24;
            if (((local_c != 0) && (local_c != uVar5)) && (local_c != uVar4)) {
              FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0x122);
              goto LAB_0008fa52;
            }
          }
          local_14[local_20] = local_18 * (char)local_24;
          iVar3 = FUN_0002e7f2(param_1,local_20 + 1 + param_2);
          local_c = uVar4 * iVar3 + ((int)local_c >> 1);
          local_20 = local_20 + 1;
        } while ((int)local_c <= (int)uVar5);
        FUN_00020326(0x10,0x8f,0x44,"ec_mult.c",0x12e);
      }
    }
  }
LAB_0008fa52:
  if (bVar1) {
    *param_3 = local_1c;
  }
  else {
    FUN_0002a054(local_14);
    local_14 = (undefined1 *)0x0;
  }
  return local_14;
}
