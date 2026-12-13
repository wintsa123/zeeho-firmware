// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FT_List_Iterate
// 地址：0x1c54c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Iterate(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  do {
    if (iVar3 == 0) {
      return;
    }
    iVar2 = *(int *)(iVar3 + 4);
    iVar1 = (*param_2)(iVar3,param_3);
    iVar3 = iVar2;
  } while (iVar1 == 0);
  return;
}
