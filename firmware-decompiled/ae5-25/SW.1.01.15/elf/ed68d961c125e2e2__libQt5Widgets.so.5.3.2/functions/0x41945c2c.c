// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_41945c2c
// 地址：0x41945c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41945c2c(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    puVar1 = (uint *)*param_2;
    if ((int)puVar1[1] <= iVar2) break;
    if (*(short *)((int)puVar1 + iVar2 * 2 + puVar1[3]) == 10) {
      if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
        QString::reallocData((uint)param_2,(bool)((char)puVar1[1] + '\x01'));
      }
      *(undefined2 *)(*param_2 + iVar2 * 2 + *(int *)(*param_2 + 0xc)) = 0x2028;
    }
    iVar2 = iVar2 + 1;
  }
  *param_1 = (int)puVar1;
  *param_2 = (int)&QArrayData::shared_null;
  return param_1;
}
