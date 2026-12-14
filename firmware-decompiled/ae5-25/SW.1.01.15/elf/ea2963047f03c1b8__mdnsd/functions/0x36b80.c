// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036af4、FUN_00036b20、free，操作全局量 DAT_0007ad20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036b80
// 地址：0x36b80
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036b80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x47];
  FUN_00036af4();
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)(iVar2 + 0x6dc);
    puVar3 = *(undefined4 **)(iVar2 + 0x6dc);
    while (puVar3 != (undefined4 *)0x0) {
      if (puVar3 == param_1) {
        *puVar1 = (undefined4 *)*puVar3;
        break;
      }
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  while (piVar4 != (int *)0x0) {
    piVar4[0x13] = (int)piVar4;
    iVar2 = (int)(piVar4 + 2);
    piVar4 = (int *)*piVar4;
    FUN_00036b20(&DAT_0007ad20,iVar2,0xfffeff00);
  }
  if ((undefined4 *)param_1[0x2f8] != param_1 + 0x38d) {
    free((undefined4 *)param_1[0x2f8]);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  if ((void *)param_1[0x4a] != (void *)0x0) {
    free((void *)param_1[0x4a]);
  }
  free(param_1);
  return;
}
