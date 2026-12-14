// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0019c0b8、memcpy、FUN_001b1748、CARRY4，操作全局量 LAB_001b1958、LAB_001b1a2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b189c
// 地址：0x1b189c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b189c(undefined1 *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint __n;
  bool bVar6;
  uint local_90;
  int iStack_8c;
  uint local_88 [8];
  uint local_68;
  undefined1 auStack_65 [57];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25 [5];

  local_88[1] = 0xbb67ae85;
  local_88[2] = 0x3c6ef372;
  local_88[3] = 0xa54ff53a;
  local_88[0] = 0x6a09e667;
  local_88[4] = 0x510e527f;
  local_88[5] = 0x9b05688c;
  local_88[7] = 0x5be0cd19;
  local_68 = 0;
  local_88[6] = 0x1f83d9ab;
  local_90 = 0;
  iStack_8c = 0;
  strlen(param_2);
  uVar1 = FUN_0019c0b8();
  if (0x40 < local_68) {
    return;
  }
  if (uVar1 != 0) {
    do {
      while( true ) {
        __n = 0x40 - local_68;
        if (uVar1 <= 0x40 - local_68) {
          __n = uVar1;
        }
        if (local_68 == 0 && 0x3f < uVar1) break;
        memcpy((undefined1 *)((int)register0x00000054 + -0x65) + 1 + local_68,param_2,__n);
        param_2 = param_2 + __n;
        uVar1 = uVar1 - __n;
        local_68 = local_68 + __n;
        if (local_68 == 0x40) {
          iVar2 = FUN_001b1748(&local_90,(undefined1 *)((int)register0x00000054 + -0x65) + 1);
          if (iVar2 < 0) goto LAB_001b1958;
          bVar6 = 0xfffffdff < local_90;
          local_90 = local_90 + 0x200;
          iStack_8c = iStack_8c + (uint)bVar6;
          local_68 = 0;
        }
        if (uVar1 == 0) goto LAB_001b1958;
      }
      param_2 = param_2 + 0x40;
      iVar2 = FUN_001b1748(&local_90);
      uVar1 = uVar1 - 0x40;
      if (iVar2 < 0) break;
      bVar6 = 0xfffffdff < local_90;
      local_90 = local_90 + 0x200;
      iStack_8c = iStack_8c + (uint)bVar6;
    } while (uVar1 != 0);
  }
LAB_001b1958:
  if (0x3f < local_68) {
    return;
  }
  uVar1 = local_68 + 1;
  bVar6 = CARRY4(local_90,local_68 * 8);
  local_90 = local_90 + local_68 * 8;
  iStack_8c = iStack_8c + (uint)bVar6;
  ((undefined1 *)((int)register0x00000054 + -0x65))[local_68 + 1] = 0x80;
  if (uVar1 < 0x39) {
    local_68 = uVar1;
    if (uVar1 == 0x38) goto LAB_001b1a2a;
  }
  else {
    if (uVar1 != 0x40) {
      puVar3 = (undefined1 *)((int)register0x00000054 + -0x65) + local_68 + 1;
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
      } while (local_25 != puVar3);
    }
    local_68 = 0x40;
    FUN_001b1748(&local_90,(undefined1 *)((int)register0x00000054 + -0x65) + 1);
    uVar1 = 0;
  }
  puVar3 = (undefined1 *)((int)register0x00000054 + -0x65) + uVar1;
  do {
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (uVar1 != 0x38);
  local_68 = 0x38;
LAB_001b1a2a:
  local_25[0] = (undefined1)local_90;
  local_2b = (undefined1)((uint)iStack_8c >> 0x10);
  local_2a = (undefined1)((uint)iStack_8c >> 8);
  local_29 = (undefined1)iStack_8c;
  local_28 = (undefined1)(local_90 >> 0x18);
  local_2c = (undefined1)((uint)iStack_8c >> 0x18);
  local_27 = (undefined1)(local_90 >> 0x10);
  local_26 = (undefined1)(local_90 >> 8);
  FUN_001b1748(&local_90,(undefined1 *)((int)register0x00000054 + -0x65) + 1);
  puVar3 = param_1;
  puVar5 = local_88;
  do {
    uVar1 = *puVar5;
    puVar4 = puVar3 + 4;
    puVar3[3] = (char)uVar1;
    *puVar3 = (char)(uVar1 >> 0x18);
    puVar3[1] = (char)(uVar1 >> 0x10);
    puVar3[2] = (char)(uVar1 >> 8);
    puVar3 = puVar4;
    puVar5 = puVar5 + 1;
  } while (param_1 + 0x20 != puVar4);
  return;
}
