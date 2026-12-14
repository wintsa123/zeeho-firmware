// 功能：获取各类字符串集名称：按类型统计数量并分配 32 字节/项缓冲，调用驱动 get_strings；测试与哈希类型在驱动无名称时使用内置名称（tx-scatter-gather、toeplitz、Unspec），最后拷回用户。
// 名称：ethtool_get_strings
// 地址：0xc062bcec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ethtool_get_strings(int param_1,uint param_2)

{
  int iVar1;
  char *__dest;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int iStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];

  puVar4 = *(undefined1 **)(((uint)auStack_28 & 0xffffe000) + 8);
  puVar2 = (undefined1 *)(param_2 + 0xc);
  puVar3 = puVar2;
  if (param_2 < 0xfffffff4) {
    puVar3 = puVar2 + (-1 - (int)puVar4);
  }
  if (param_2 < 0xfffffff4 && puVar2 <= puVar4) {
    puVar4 = (undefined1 *)0x0;
  }
  if (puVar4 != (undefined1 *)0x0) {
    puVar2 = auStack_24;
    iVar1 = 0xc;
LAB_c062bde2:
    __memzero(puVar2,iVar1,puVar3);
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(auStack_24,param_2,0xc);
  puVar3 = auStack_24;
  puVar2 = puVar3 + (0xc - iVar1);
  if (iVar1 != 0) goto LAB_c062bde2;
  uStack_1c = __ethtool_get_sset_count(param_1,iStack_20);
  if ((int)uStack_1c < 0) {
    return uStack_1c;
  }
  if (uStack_1c == 0) {
    __dest = (char *)0x0;
  }
  else {
    if ((uStack_1c >> 0x1b != 0) ||
       (__dest = (char *)__kmalloc(uStack_1c << 5,0x24280c0), __dest == (char *)0x0)) {
      return 0xfffffff4;
    }
    if (iStack_20 == 4) {
      mmiocpy(__dest,"tx-scatter-gather",0x600);
    }
    else if (iStack_20 == 5) {
      builtin_strncpy(__dest,"toeplitz",9);
      __dest[9] = '\0';
      __dest[10] = '\0';
      __dest[0xb] = '\0';
      __dest[0xc] = '\0';
      __dest[0xd] = '\0';
      __dest[0xe] = '\0';
      __dest[0xf] = '\0';
      __dest[0x10] = '\0';
      __dest[0x11] = '\0';
      __dest[0x12] = '\0';
      __dest[0x13] = '\0';
      __dest[0x14] = '\0';
      __dest[0x15] = '\0';
      __dest[0x16] = '\0';
      __dest[0x17] = '\0';
      __dest[0x18] = '\0';
      __dest[0x19] = '\0';
      __dest[0x1a] = '\0';
      __dest[0x1b] = '\0';
      __dest[0x1c] = '\0';
      __dest[0x1d] = '\0';
      __dest[0x1e] = '\0';
      __dest[0x1f] = '\0';
      __dest[0x20] = 'x';
      __dest[0x21] = 'o';
      __dest[0x22] = 'r';
      __dest[0x23] = '\0';
      __dest[0x24] = '\0';
      __dest[0x25] = '\0';
      __dest[0x26] = '\0';
      __dest[0x27] = '\0';
      __dest[0x28] = '\0';
      __dest[0x29] = '\0';
      __dest[0x2a] = '\0';
      __dest[0x2b] = '\0';
      __dest[0x2c] = '\0';
      __dest[0x2d] = '\0';
      __dest[0x2e] = '\0';
      __dest[0x2f] = '\0';
      __dest[0x30] = '\0';
      __dest[0x31] = '\0';
      __dest[0x32] = '\0';
      __dest[0x33] = '\0';
      __dest[0x34] = '\0';
      __dest[0x35] = '\0';
      __dest[0x36] = '\0';
      __dest[0x37] = '\0';
      __dest[0x38] = '\0';
      __dest[0x39] = '\0';
      __dest[0x3a] = '\0';
      __dest[0x3b] = '\0';
      __dest[0x3c] = '\0';
      __dest[0x3d] = '\0';
      __dest[0x3e] = '\0';
      __dest[0x3f] = '\0';
    }
    else if (iStack_20 == 6) {
      mmiocpy(__dest,"Unspec",0x60);
    }
    else if (iStack_20 == 7) {
      iVar1 = *(int *)(param_1 + 0x470);
      if (iVar1 != 0) {
        mutex_lock(iVar1 + 0x214);
        (**(code **)(*(int *)(iVar1 + 0x158) + 0xc0))(iVar1,__dest);
        mutex_unlock(iVar1 + 0x214);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x134) + 0x54))(param_1,iStack_20,__dest);
    }
  }
  uVar5 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff4 && param_2 + 0xc <= uVar5) {
    uVar5 = 0;
  }
  if ((uVar5 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_24,0xc), iVar1 == 0)) {
    if (uStack_1c != 0) {
      param_2 = param_2 + 0xc;
      uVar5 = uStack_1c * 0x20;
      uVar6 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,uVar5) && param_2 + uVar5 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        uVar5 = arm_copy_to_user(param_2,__dest);
      }
      if (uVar5 != 0) goto LAB_c062bd52;
    }
    uVar5 = 0;
  }
  else {
LAB_c062bd52:
    uVar5 = 0xfffffff2;
  }
  kfree(__dest);
  return uVar5;
}
