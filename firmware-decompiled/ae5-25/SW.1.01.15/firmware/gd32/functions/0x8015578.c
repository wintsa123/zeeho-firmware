// 功能：功能未能确认；写入全局状态 0x20000888；检查 param_1 == 0。
// 名称：FUN_08015578
// 地址：0x8015578
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015578(int param_1)

{
  int iVar1;
  undefined2 local_a;

  local_a = 0;
  if (param_1 == 0) {
    if (DAT_20000898 == '\0') {
      iVar1 = FUN_080159b0(_DAT_20000892,&local_a);
      if (iVar1 == 0) {
        *(byte *)*_DAT_20000888 = DAT_20000880 | 0x40;
      }
      FUN_08015850(_DAT_20000894,0);
    }
    else {
      FUN_08017360(_DAT_20000892);
      FUN_08015850(_DAT_20000894,1);
    }
  }
  else if (param_1 == 1) {
    FUN_08017360(_DAT_20000892);
    FUN_08015850(_DAT_20000894,1);
  }
  else {
    FUN_080152a4();
  }
  return;
}
