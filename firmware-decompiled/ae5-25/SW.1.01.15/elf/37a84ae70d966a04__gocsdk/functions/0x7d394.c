// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d394
// 地址：0x7d394
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d394(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar3 = 0;
  puVar4 = (undefined4 *)(param_1 + 0x1c);
  puVar5 = (undefined4 *)(param_1 + -4);
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  puVar1 = (undefined4 *)(param_1 + 0x5c);
  do {
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (iVar3 != 8);
  return;
}
