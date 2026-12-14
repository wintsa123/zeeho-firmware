// 功能：实现 FT_New_Size：检查条件或比较数据并返回判断结果；调用 ft_mem_alloc、FT_List_Add、ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_New_Size
// 地址：0x1bd40
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_New_Size(int param_1,undefined4 *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_24;

  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0x24;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0x22;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 100);
  iVar3 = 0;
  *param_2 = 0;
  piVar1 = (int *)ft_mem_alloc(uVar4,*(undefined4 *)(iVar5 + 0x28),&local_24);
  if ((local_24 == 0) && (iVar3 = ft_mem_alloc(uVar4,0xc,&local_24), local_24 == 0)) {
    pcVar2 = *(code **)(iVar5 + 0x38);
    *piVar1 = param_1;
    piVar1[10] = 0;
    if ((pcVar2 == (code *)0x0) || (local_24 = (*pcVar2)(piVar1), local_24 == 0)) {
      *param_2 = piVar1;
      *(int **)(iVar3 + 8) = piVar1;
      FT_List_Add(param_1 + 0x6c,iVar3);
      if (local_24 == 0) {
        return 0;
      }
    }
  }
  ft_mem_free(uVar4,iVar3);
  ft_mem_free(uVar4,piVar1);
  return local_24;
}
