// 功能：设置 origin。
// 名称：set_origin
// 地址：0xc055f940
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_origin(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x26c);
  }
  if (((param_1 == **(int **)(param_1 + 0x1ec)) &&
      (pcVar2 = *(code **)(*(int *)(param_1 + 0xd0) + 0x48), pcVar2 != (code *)0x0)) &&
     (iVar1 = (*pcVar2)(param_1), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0xbc);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xd4);
    *(int *)(param_1 + 0xbc) = iVar1;
  }
  *(int *)(param_1 + 0xc4) = iVar1;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xd8) + iVar1;
  *(int *)(param_1 + 0xfc) =
       *(int *)(param_1 + 0xf0) * *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xec) * 2 + iVar1;
  return;
}
