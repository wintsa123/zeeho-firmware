// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048b34、FUN_000ce024、memset、FUN_000594bc、free，使用字符串 "valid for P2P"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000499c4
// 地址：0x499c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000499c4(int *param_1,void *param_2,uint param_3)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;

  __ptr = (void *)FUN_00048b34(param_1[0x366],8);
  if (__ptr == (void *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    iVar1 = FUN_000ce024(param_1,__ptr,param_1[0x366]);
    iVar7 = 0;
    memset(param_2,0,param_3 << 3);
    while ((iVar7 != iVar1 && (uVar6 < param_3))) {
      iVar2 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),*(undefined4 *)((int)__ptr + iVar7 * 8))
      ;
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)((int)__ptr + iVar7 * 8);
        puVar5 = (undefined4 *)((int)param_2 + uVar6 * 8);
        uVar6 = uVar6 + 1;
        uVar3 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar3;
      }
      iVar7 = iVar7 + 1;
    }
    free(__ptr);
    FUN_000cdfd8(param_1,"valid for P2P",param_2,uVar6);
  }
  return uVar6;
}
