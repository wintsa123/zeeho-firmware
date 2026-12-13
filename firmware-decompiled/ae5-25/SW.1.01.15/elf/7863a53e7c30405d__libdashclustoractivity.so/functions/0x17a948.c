// 功能：功能未能确认；检查条件 *param_1 != 4。
// 名称：FUN_0017a948
// 地址：0x17a948
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

byte FUN_0017a948(int *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[4]) {
    if (*param_1 != 4) {
      iVar2 = param_1[1];
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        bVar1 = bVar1 ^ *(byte *)(param_1[2] + iVar2);
      }
    }
  }
  return bVar1;
}
