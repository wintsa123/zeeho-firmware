// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_0009cb1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cad4
// 地址：0x9cad4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cad4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;

  puVar2 = *(undefined4 **)(param_1 + 0x1b4);
  if ((puVar2 == (undefined4 *)0x0) || (uVar5 = puVar2[3], uVar5 < 0x80000)) {
    return 0;
  }
  if (param_2 == 3) {
    pcVar3 = *(code **)(**(int **)(param_1 + 4) + 4);
    iVar4 = (*pcVar3)(*(int **)(param_1 + 4),*puVar2,uVar5,pcVar3,param_4);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1b4);
    uVar5 = puVar2[3];
    uVar1 = puVar2[2];
    if (uVar5 < uVar1) goto LAB_0009cb1a;
  }
  else {
    uVar1 = puVar2[2];
    if (uVar5 < uVar1) {
LAB_0009cb1a:
      memmove((void *)*puVar2,(void *)((int)*puVar2 + uVar5),uVar1 - uVar5);
      iVar4 = *(int *)(param_1 + 0x1b4);
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      return 0;
    }
  }
  puVar2[2] = uVar1 - uVar5;
  puVar2[3] = 0;
  return 0;
}
