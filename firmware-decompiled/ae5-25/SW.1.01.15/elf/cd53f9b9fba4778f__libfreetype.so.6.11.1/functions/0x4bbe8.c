// 功能：实现 FTC_ImageCache_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、FUN_0004b1c8、FUN_0004aecc、ft_mem_free，操作全局量 LAB_0004a84c_1、LAB_0004a82c_1，根据条件分支处理，读写参数对象字段。
// 名称：FTC_ImageCache_New
// 地址：0x4bbe8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_ImageCache_New(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_24 [3];

  iVar1 = 6;
  aiStack_24[0] = 6;
  if (param_1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
  }
  else if (param_2 != (int *)0x0) {
    if (*(uint *)(param_1 + 0x58) < 0x10) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      iVar1 = ft_mem_alloc(uVar3,0x68,aiStack_24);
      if (aiStack_24[0] == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x58);
        *(int *)(iVar1 + 0x30) = param_1;
        *(undefined4 *)(iVar1 + 0x34) = uVar3;
        *(code **)(iVar1 + 0x10) = FUN_0004b1f8 + 1;
        *(undefined1 **)(iVar1 + 0x14) = &LAB_0004a84c_1;
        *(undefined1 **)(iVar1 + 0x18) = &LAB_0004a82c_1;
        *(undefined1 **)(iVar1 + 0x1c) = &LAB_0004b12c_1;
        *(code **)(iVar1 + 0x20) = FUN_0004b198 + 1;
        *(undefined4 *)(iVar1 + 0x24) = 0x68;
        *(code **)(iVar1 + 0x28) = FUN_0004b1c8 + 1;
        *(code **)(iVar1 + 0x2c) = FUN_0004aecc + 1;
        *(undefined ***)(iVar1 + 0x3c) = &ftc_basic_image_cache_class;
        *(undefined4 *)(iVar1 + 0x38) = uVar4;
        aiStack_24[0] = FUN_0004b1c8(iVar1);
        if (aiStack_24[0] == 0) {
          iVar2 = *(int *)(param_1 + 0x58);
          *(int *)(param_1 + 0x58) = iVar2 + 1;
          *(int *)(param_1 + (iVar2 + 6) * 4) = iVar1;
        }
        else {
          FUN_0004aecc(iVar1);
          ft_mem_free(uVar3,iVar1);
          iVar1 = 0;
        }
      }
    }
    else {
      aiStack_24[0] = 0x70;
      iVar1 = 0;
    }
    *param_2 = iVar1;
    iVar1 = aiStack_24[0];
  }
  return iVar1;
}
