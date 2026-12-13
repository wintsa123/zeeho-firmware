// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0001ce00
// 地址：0x1ce00
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ce00(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + (param_2 + 0x48) * 4);
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if ((*(uint *)(*piVar2 + 4) & 4) != 0) break;
      if ((*(uint *)(*piVar2 + 4) & 3) != 0) {
        return 0;
      }
      piVar2 = (int *)piVar2[1];
    }
    uVar1 = 1;
  }
  return uVar1;
}
