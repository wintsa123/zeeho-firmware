// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0005a5a0
// 地址：0x5a5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005a5c6) */

int FUN_0005a5a0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_184 [76];
  int local_138;
  int local_114;

  memset(auStack_184,0,0x17c);
  iVar1 = FUN_00059fdc(param_1,auStack_184);
  if (iVar1 == 0) {
    if (local_114 == 0) {
      local_114 = local_138;
    }
  }
  else {
    local_114 = 0;
  }
  return local_114;
}
