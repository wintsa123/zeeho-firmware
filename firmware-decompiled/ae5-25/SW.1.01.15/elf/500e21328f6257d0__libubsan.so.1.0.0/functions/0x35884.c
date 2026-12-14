// 功能：实现 __asan_cplus_demangle_print_callback：输出日志或调试信息；调用 FUN_0002e874、FUN_0002ed58，根据条件分支处理。
// 名称：__asan_cplus_demangle_print_callback
// 地址：0x35884
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool __asan_cplus_demangle_print_callback
               (undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [256];
  int local_6c;
  undefined1 local_68;
  code *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;

  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_40 = 0;
  local_3c = (undefined1 *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = (undefined1 *)0x0;
  uStack_2c = 0;
  local_28 = 0;
  local_64 = param_3;
  local_60 = param_4;
  FUN_0002e874(auStack_16c);
  if (local_50 < 0x800) {
    local_50 = 0;
  }
  local_28 = local_28 * local_34;
  iVar3 = local_34;
  if (local_34 < 1) {
    iVar3 = 1;
  }
  local_3c = auStack_170 + iVar3 * -8;
  iVar3 = local_28;
  if (local_28 < 1) {
    iVar3 = 1;
  }
  local_30 = local_3c + iVar3 * -8;
  local_24 = 0;
  FUN_0002ed58(auStack_16c,param_1,param_2);
  uVar2 = local_60;
  pcVar1 = local_64;
  iVar3 = local_6c;
  auStack_16c[local_6c] = 0;
  (*pcVar1)(auStack_16c,iVar3,uVar2);
  return local_54 == 0;
}
