// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free、FUN_00038c78，操作全局量 LAB_00038e60、LAB_00038f8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038dec
// 地址：0x38dec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00038dec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  uVar5 = param_1[0x11022];
  ft_mem_free(uVar5,*param_1,param_3,param_4,param_4);
  *param_1 = 0;
  if (param_1[0x20] != 0) {
    FUN_00038c78(param_1[0x20],uVar5);
    ft_mem_free(uVar5,param_1[0x20]);
    param_1[0x20] = 0;
  }
  ft_mem_free(uVar5,param_1[0x15]);
  uVar1 = param_1[0x12];
  uVar6 = 0;
  iVar2 = param_1[0x14];
  param_1[0x15] = 0;
  if (uVar1 != 0) {
    do {
      while( true ) {
        iVar7 = uVar6 * 0x10;
        uVar6 = uVar6 + 1;
        iVar4 = iVar2 + iVar7;
        if (*(int *)(iVar4 + 4) != 1) break;
        ft_mem_free(uVar5,*(undefined4 *)(iVar4 + 0xc),1,iVar4,param_4);
        iVar2 = param_1[0x14];
        uVar1 = param_1[0x12];
        *(undefined4 *)(iVar7 + iVar2 + 0xc) = 0;
        if (uVar1 <= uVar6) goto LAB_00038e60;
      }
    } while (uVar6 < uVar1);
  }
LAB_00038e60:
  ft_mem_free(uVar5);
  uVar1 = 0;
  param_1[0x14] = 0;
  puVar3 = (undefined4 *)param_1[0xe];
  if (param_1[0xd] != 0) {
    do {
      ft_mem_free(uVar5,*puVar3);
      *puVar3 = 0;
      ft_mem_free(uVar5,puVar3[6]);
      uVar6 = param_1[0xd];
      uVar1 = uVar1 + 1;
      puVar3[6] = 0;
      puVar3 = puVar3 + 9;
    } while (uVar1 < uVar6);
  }
  uVar1 = 0;
  puVar3 = (undefined4 *)param_1[0x11];
  if (param_1[0x10] != 0) {
    do {
      ft_mem_free(uVar5,*puVar3);
      *puVar3 = 0;
      ft_mem_free(uVar5,puVar3[6]);
      uVar6 = param_1[0x10];
      uVar1 = uVar1 + 1;
      puVar3[6] = 0;
      puVar3 = puVar3 + 9;
    } while (uVar1 < uVar6);
  }
  ft_mem_free(uVar5,param_1[0xe]);
  param_1[0xe] = 0;
  uVar1 = 0;
  ft_mem_free(uVar5,param_1[0x11]);
  puVar3 = (undefined4 *)param_1[0x1a];
  param_1[0x11] = 0;
  if (param_1[0x1c] != 0) {
    do {
      ft_mem_free(uVar5,*puVar3);
      *puVar3 = 0;
      ft_mem_free(uVar5,puVar3[6]);
      uVar6 = param_1[0x1c];
      uVar1 = uVar1 + 1;
      puVar3[6] = 0;
      puVar3 = puVar3 + 9;
    } while (uVar1 < uVar6);
    puVar3 = (undefined4 *)param_1[0x1a];
  }
  ft_mem_free(uVar5,puVar3);
  param_1[0x1a] = 0;
  FUN_00038c78(param_1 + 0x11025,uVar5);
  iVar2 = param_1[0x11023];
  if (param_1[0x11024] != 0) {
    uVar1 = 0;
    iVar2 = iVar2 + 0x10;
    do {
      while( true ) {
        ft_mem_free(uVar5,*(undefined4 *)(iVar2 + -0x10));
        uVar1 = uVar1 + 1;
        *(undefined4 *)(iVar2 + -0x10) = 0;
        if (*(int *)(iVar2 + -0xc) != 1) break;
        ft_mem_free(uVar5,*(undefined4 *)(iVar2 + -4));
        uVar6 = param_1[0x11024];
        *(undefined4 *)(iVar2 + -4) = 0;
        iVar2 = iVar2 + 0x10;
        if (uVar6 <= uVar1) goto LAB_00038f8a;
      }
      iVar2 = iVar2 + 0x10;
    } while (uVar1 < (uint)param_1[0x11024]);
LAB_00038f8a:
    iVar2 = param_1[0x11023];
  }
  ft_mem_free(uVar5,iVar2);
  param_1[0x11023] = 0;
  return;
}
