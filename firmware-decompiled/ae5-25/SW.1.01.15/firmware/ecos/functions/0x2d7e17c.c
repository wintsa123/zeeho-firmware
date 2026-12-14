// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xe94、0x410，返回处理结果。
// 名称：FUN_ram_02d7e17c
// 地址：0x2d7e17c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e17c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0xe94) = param_2;
  piVar2 = (int *)(param_1 + 0xdc);
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar1 = iVar1 + 1) {
    iVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    *(undefined4 *)(iVar3 + 0x410) = param_2;
  }
  return 0;
}
