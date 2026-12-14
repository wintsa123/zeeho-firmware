// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_4178cce0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4152e298
// 地址：0x4152e298
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152e298(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined2 *__dest;
  undefined2 *puVar6;
  size_t __n;
  int iVar7;

  iVar1 = 4;
  iVar7 = param_3 * 2;
  piVar4 = param_2;
  for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 2) {
    piVar4 = (int *)(iVar1 + (param_2[iVar5 + 1] - param_2[iVar5]) * 2);
    iVar1 = (int)piVar4 + 6;
  }
  iVar1 = (*DAT_4178cce0)(iVar1,piVar4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    *param_4 = iVar1;
    __dest = (undefined2 *)(iVar1 + (param_3 + 1) * 4);
    for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 2) {
      __n = (param_2[1] - *param_2) * 2;
      pvVar3 = memcpy(__dest,(void *)(param_1 + *param_2 * 2),__n);
      puVar6 = (undefined2 *)((int)pvVar3 + __n);
      *(void **)(iVar1 + iVar5 * 2) = pvVar3;
      __dest = puVar6 + 1;
      *puVar6 = 0;
      param_2 = param_2 + 2;
    }
    param_3 = param_3 << 2;
    uVar2 = 0;
    if (iVar7 < -1) {
      param_3 = 0;
    }
    *(undefined4 *)(iVar1 + param_3) = 0;
  }
  return uVar2;
}
