// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baaf68、FUN_41ba6d60、operator_delete、FUN_41adc368、FUN_41baa696，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba6e14
// 地址：0x41ba6e14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba6e14(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar2 + 4) <= iVar4) break;
    iVar3 = *(int *)(iVar2 + 0xc) + iVar4 * 0x10;
    if ((*(char *)(iVar2 + iVar3) == '$') &&
       (pvVar1 = (void *)FUN_41baaf68(*(int *)(param_1 + 0xc) +
                                      *(int *)(*(int *)(param_1 + 0xc) + 0xc) +
                                      *(int *)(iVar2 + iVar3 + 4) * 0x10), pvVar1 != (void *)0x0)) {
      FUN_41ba6d60();
      operator_delete(pvVar1);
    }
    iVar4 = iVar4 + 1;
  }
  FUN_41adc368(param_1 + 0x14);
  FUN_41baa696(param_1 + 0x10);
  FUN_41baa6b0(param_1 + 0xc);
  FUN_41b7ca10(param_1 + 8);
  FUN_41b1da5a(param_1 + 4);
  return param_1;
}
