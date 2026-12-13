// 功能：功能未能确认；检查 puVar2[2] 与掩码 0x7fffffff 按位与的结果是否为零。
// 名称：FUN_419485d4
// 地址：0x419485d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419485d4(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_41948350(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = FUN_41948174(0,2);
    *param_1 = iVar1;
  }
  return;
}
