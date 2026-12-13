// 功能：功能未能确认；函数体调用了 FUN_4202c658。
// 名称：FUN_4202c668
// 地址：0x4202c668
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c668(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *param_1) {
      return 0;
    }
  }
  FUN_4202c658();
  return 1;
}
