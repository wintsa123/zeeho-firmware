// 功能：功能未能确认；可见循环处理逻辑。
// 名称：sqlite3_get_auxdata
// 地址：0x1840c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_get_auxdata(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0xcc);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    while ((*piVar1 != *(int *)(param_1 + 0x10) || (piVar1[1] != param_2))) {
      piVar1 = (int *)piVar1[4];
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    iVar2 = piVar1[2];
  }
  return iVar2;
}
