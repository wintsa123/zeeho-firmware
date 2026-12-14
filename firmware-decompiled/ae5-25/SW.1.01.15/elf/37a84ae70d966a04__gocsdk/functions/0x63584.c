// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0006ba00、FUN_00063550，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063584
// 地址：0x63584
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00063584(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;

  if ((param_1 == 0) || (puVar1 = malloc(0x10), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_0006ba00(*(undefined4 *)(param_1 + 0xc),param_2);
  iVar5 = *(int *)(param_1 + 8);
  puVar1[3] = iVar2;
  pvVar3 = malloc(iVar5 << 2);
  *puVar1 = pvVar3;
  puVar1[2] = iVar5;
  puVar4 = puVar1;
  if (iVar2 == 0 || pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
    FUN_00063550(puVar1);
  }
  return puVar4;
}
