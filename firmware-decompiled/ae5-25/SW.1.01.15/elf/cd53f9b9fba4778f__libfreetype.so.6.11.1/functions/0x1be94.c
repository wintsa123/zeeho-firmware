// 功能：功能未能确认；可见对 FT_List_Find、FT_List_Up 的调用。
// 名称：FT_Set_Renderer
// 地址：0x1be94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Set_Renderer(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != 0) {
    iVar1 = FT_List_Find(param_1 + 0x94);
    if (iVar1 != 0) {
      FT_List_Up(param_1 + 0x94,iVar1);
      if (*(int *)(param_2 + 0x10) == 0x6f75746c) {
        *(int *)(param_1 + 0x9c) = param_2;
      }
      if (param_3 != 0) {
        pcVar2 = *(code **)(*(int *)(param_2 + 0xc) + 0x34);
        do {
          iVar1 = (*pcVar2)(param_2,*param_4,param_4[1]);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_3 = param_3 + -1;
          param_4 = param_4 + 2;
        } while (param_3 != 0);
      }
      return 0;
    }
  }
  return 6;
}
