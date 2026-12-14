// 功能：实现 FT_Done_Size：检查条件或比较数据并返回判断结果；调用 FT_List_Find、FT_List_Remove、ft_mem_free、FUN_0001b0f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Done_Size
// 地址：0x1be0c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Done_Size(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    return 0x24;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    uVar1 = 0x23;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x60);
    uVar1 = 0x22;
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 8);
      iVar2 = FT_List_Find(iVar3 + 0x6c,param_1,param_3,param_4,param_4);
      uVar1 = 0x24;
      if (iVar2 != 0) {
        FT_List_Remove(iVar3 + 0x6c,iVar2);
        ft_mem_free(uVar5,iVar2);
        if (*(int **)(iVar3 + 0x58) == param_1) {
          *(undefined4 *)(iVar3 + 0x58) = 0;
          if (*(int *)(iVar3 + 0x6c) != 0) {
            *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 8);
          }
        }
        FUN_0001b0f4(uVar5,param_1,iVar4);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
