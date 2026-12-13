// 功能：功能未能确认；函数体调用了 FUN_0004aaac。
// 名称：FUN_0004b110
// 地址：0x4b110
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004b110(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      FUN_0004aaac(param_2 + 0x40);
      return;
    }
  }
  return;
}
