// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0771a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e07750
// 地址：0x2e07750
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07750(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((param_2 < *(uint *)(param_1 + 0x2c)) ||
     (*(uint *)(param_1 + 0x2c) + *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) < param_2)) {
    FUN_ram_02e0771a(param_1,param_2 & 0xfffff800);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = param_2 - *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x14) = iVar2;
  *(int *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) + iVar1) - iVar2;
  return;
}
