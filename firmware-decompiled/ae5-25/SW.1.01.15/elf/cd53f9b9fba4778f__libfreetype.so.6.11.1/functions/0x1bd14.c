// 功能：功能未能确认。
// 名称：FT_List_Find
// 地址：0x1bd14
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Find(int *param_1,int param_2)

{
  int iVar1;

  for (iVar1 = *param_1; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}
