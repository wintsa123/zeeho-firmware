// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN_000120a8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00012128
// 地址：0x12128
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012128(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  sVar3 = strlen(param_2);
  puVar4 = malloc((sVar3 + 1) * 4);
  cVar1 = *param_2;
  puVar2 = puVar4;
  while (cVar1 != '\0') {
    uVar5 = FUN_000120a8(param_1);
    param_2 = param_2 + 1;
    cVar1 = *param_2;
    *puVar2 = uVar5;
    puVar2 = puVar2 + 1;
  }
  *puVar2 = 0;
  return puVar4;
}
