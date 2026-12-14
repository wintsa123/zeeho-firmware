// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd7b6a，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd7bdc
// 地址：0x2dd7bdc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd7bdc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa5340);
  uVar1 = *(undefined4 *)(iVar2 + 0x1334c);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2d344);
  FUN_ram_02dd7b6a(param_1,*(undefined4 *)(iVar2 + 0x13350),uVar1,*(undefined4 *)(iVar2 + 0x13354));
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(*(int *)(iVar3 + 0x2d400) + 0xa8ebc);
  return 1;
}
