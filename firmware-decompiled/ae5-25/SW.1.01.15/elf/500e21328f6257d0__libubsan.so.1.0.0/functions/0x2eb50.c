// 功能：功能未能确认；函数体调用了 FUN_0002e99c。
// 名称：FUN_0002eb50
// 地址：0x2eb50
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eb50(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 != '_') {
    return 1;
  }
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == '_') {
    *(undefined4 *)(param_1 + 0xc) = pcVar2 + 2;
    iVar1 = FUN_0002e99c((undefined4 *)(param_1 + 0xc));
    if (-1 < iVar1) {
      if (iVar1 < 10) {
        return 1;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_0002e99c(param_1 + 0xc);
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}
