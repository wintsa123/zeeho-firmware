// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0006b924、FUN_0006b8d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006ba00
// 地址：0x6ba00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006ba00(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;

  if (param_2 < 0 || param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x10] = param_1;
    puVar1[0xf] = param_2;
    puVar1[3] = param_2 + 1;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0xd] = 0;
    pvVar2 = malloc((param_2 + 1) * 4);
    puVar1[2] = pvVar2;
    if ((pvVar2 != (void *)0x0) &&
       (iVar3 = FUN_0006b924(puVar1,*(undefined4 *)(param_1 + 8)), iVar3 != 0)) {
      return puVar1;
    }
    FUN_0006b8d8(puVar1);
  }
  return (undefined4 *)0x0;
}
