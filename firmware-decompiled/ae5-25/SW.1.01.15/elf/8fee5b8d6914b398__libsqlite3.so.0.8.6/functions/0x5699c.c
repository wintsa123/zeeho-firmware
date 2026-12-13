// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// 名称：FUN_0005699c
// 地址：0x5699c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0005699c(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = *param_2;
  if ((uVar1 & 0xf) == 0) {
    iVar2 = sqlite3_realloc(*param_1,(uVar1 + 0x10) * 4);
    if (iVar2 == 0) {
      FUN_0005696c(param_3);
      return 7;
    }
    uVar1 = *param_2;
    *param_1 = iVar2;
  }
  else {
    iVar2 = *param_1;
  }
  *param_2 = uVar1 + 1;
  *(undefined4 *)(iVar2 + uVar1 * 4) = param_3;
  return 0;
}
