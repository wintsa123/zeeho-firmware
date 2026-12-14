// 功能：读取当前控制台调色板：console_lock 下汇总 16 色 RGB 表并拷回用户空空间。
// 名称：con_get_cmap
// 地址：0xc05620a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_get_cmap(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 auStack_48 [48];

  console_lock();
  puVar5 = (undefined *)((int)&DAT_c081e808 + 3);
  puVar4 = &DAT_c081e81b;
  puVar8 = &UNK_c081e82b;
  puVar6 = auStack_48;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar8 = puVar8 + 1;
    uVar2 = *puVar8;
    *puVar6 = *puVar5;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6 = puVar6 + 3;
  } while (puVar5 != &DAT_c081e81b);
  console_unlock();
  uVar7 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
  if (param_1 < 0xffffffd0 && param_1 + 0x30 <= uVar7) {
    uVar7 = 0;
  }
  if ((uVar7 == 0) && (iVar3 = arm_copy_to_user(param_1,auStack_48,0x30), iVar3 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
