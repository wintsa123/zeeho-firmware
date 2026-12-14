// 功能：实现 FTC_CMapCache_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、FUN_0004b034、FUN_0004ae10、ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FTC_CMapCache_New
// 地址：0x4ba30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_CMapCache_New(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_24 [3];

  iVar1 = 6;
  local_24[0] = 6;
  if (param_1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
  }
  else if (param_2 != (int *)0x0) {
    if (*(uint *)(param_1 + 0x58) < 0x10) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      iVar1 = ft_mem_alloc(uVar3,0x40,local_24);
      if (local_24[0] == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x58);
        *(int *)(iVar1 + 0x30) = param_1;
        *(undefined4 *)(iVar1 + 0x34) = uVar3;
        *(undefined4 *)(iVar1 + 0x10) = 0x4a97d;
        *(undefined4 *)(iVar1 + 0x14) = 0x4a815;
        *(undefined4 *)(iVar1 + 0x18) = 0x4b061;
        *(undefined4 *)(iVar1 + 0x1c) = 0x4a819;
        *(undefined4 *)(iVar1 + 0x20) = 0x4ab35;
        *(undefined4 *)(iVar1 + 0x24) = 0x40;
        *(undefined4 *)(iVar1 + 0x28) = 0x4b035;
        *(undefined4 *)(iVar1 + 0x2c) = 0x4ae11;
        *(undefined1 **)(iVar1 + 0x3c) = ftc_cmap_cache_class;
        *(undefined4 *)(iVar1 + 0x38) = uVar4;
        local_24[0] = FUN_0004b034(iVar1);
        if (local_24[0] == 0) {
          iVar2 = *(int *)(param_1 + 0x58);
          *(int *)(param_1 + 0x58) = iVar2 + 1;
          *(int *)(param_1 + (iVar2 + 6) * 4) = iVar1;
        }
        else {
          FUN_0004ae10(iVar1);
          ft_mem_free(uVar3,iVar1);
          iVar1 = 0;
        }
      }
    }
    else {
      local_24[0] = 0x70;
      iVar1 = 0;
    }
    *param_2 = iVar1;
    iVar1 = local_24[0];
  }
  return iVar1;
}
