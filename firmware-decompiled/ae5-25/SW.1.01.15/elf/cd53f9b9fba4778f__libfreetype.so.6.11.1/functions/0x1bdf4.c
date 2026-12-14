// 功能：实现 FT_List_Remove：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：FT_List_Remove
// 地址：0x1bdf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Remove(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  if (iVar2 == 0) {
    *param_1 = (int)piVar1;
  }
  else {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (piVar1 == (int *)0x0) {
    param_1[1] = iVar2;
    return;
  }
  *piVar1 = iVar2;
  return;
}
