// 功能：功能未能确认；函数体调用了 FUN_00015e9c。
// 名称：FUN_00015fd2
// 地址：0x15fd2
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00015fd2(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = param_2;
  while( true ) {
    if (puVar2 == param_2 + param_3) {
      return 0;
    }
    iVar1 = FUN_00015e9c(param_1);
    if (iVar1 < 0) break;
    param_1 = param_1 + 2;
    *puVar2 = (char)iVar1;
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}
