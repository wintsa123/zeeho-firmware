// 功能：功能未能确认；函数体调用了 FUN_415d7aa6。
// 名称：FUN_415d7b2e
// 地址：0x415d7b2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7b2e(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_415d7aa6(param_1,1);
  *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x198) + 4);
  puVar1[1] = 0;
  return;
}
