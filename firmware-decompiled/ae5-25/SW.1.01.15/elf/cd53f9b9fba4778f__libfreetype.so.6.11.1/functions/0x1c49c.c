// 功能：实现 FT_Outline_Render：处理相关业务逻辑；调用 FT_Lookup_Renderer、FT_Set_Renderer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Render
// 地址：0x1c49c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Outline_Render(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;

  if (param_1 == 0) {
    return 0x21;
  }
  uVar3 = 6;
  bVar1 = param_2 == 0 || param_3 == 0;
  if (param_2 != 0 && param_3 != 0) {
    local_24 = *(undefined4 *)(param_1 + 0x94);
    iVar2 = *(int *)(param_1 + 0x9c);
    *(int *)(param_3 + 4) = param_2;
    if (iVar2 == 0) {
      uVar3 = 0x13;
    }
    else {
      while( true ) {
        uVar3 = (**(code **)(iVar2 + 0x38))(*(undefined4 *)(iVar2 + 0x34),param_3);
        if (uVar3 == 0) break;
        bVar1 = true;
        if ((uVar3 & 0xff) != 0x13) {
          return uVar3;
        }
        iVar2 = FT_Lookup_Renderer(param_1,0x6f75746c,&local_24);
        if (iVar2 == 0) {
          return uVar3;
        }
      }
      uVar3 = 0;
      if (bVar1) {
        FT_Set_Renderer(param_1,iVar2,0,0);
      }
    }
  }
  return uVar3;
}
