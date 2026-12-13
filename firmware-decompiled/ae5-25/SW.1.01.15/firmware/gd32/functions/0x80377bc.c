// 功能：功能未能确认；涉及产测，日志含“[CurStatus]: i = %d, 0x%x”；引用 0x20007ce4、0x20007ce8。
// 名称：FUN_080377bc
// 地址：0x80377bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080377bc(byte *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uStack_35;
  byte local_34 [2];
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined2 local_26;
  undefined1 local_24 [8];

  local_34[0] = *param_1 | 0x80;
  local_34[1] = 0;
  FUN_080324a8(10,&DAT_20007ce4);
  FUN_0803b908(100);
  local_32 = _DAT_20007ce4;
  local_2e = _DAT_20007ce8;
  local_2a = _DAT_20007cec;
  local_26 = _DAT_20007cf0;
  local_24[0] = DAT_20007cf2;
  puVar2 = &uStack_35;
  do {
    puVar1 = puVar2 + (1 - (int)local_34);
    puVar2 = puVar2 + 1;
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x637,"[CurStatus]: i = %d, 0x%x",puVar1,*puVar2);
  } while (puVar2 != local_24);
  FUN_08036ae4(local_34,0x11);
  return;
}
