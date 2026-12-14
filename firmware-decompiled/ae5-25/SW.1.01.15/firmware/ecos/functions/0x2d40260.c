// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d401b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d40260
// 地址：0x2d40260
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d40260(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x20);
  uVar2 = *(uint *)(param_1 + 0x1c) >> (param_2 & 0x1f);
  bVar1 = uVar3 < uVar2;
  if (!bVar1) {
    *(uint *)(param_1 + 0x20) = uVar3 - uVar2;
    uVar2 = *(uint *)(param_1 + 0x1c) - uVar2;
  }
  *(uint *)(param_1 + 0x1c) = uVar2;
  FUN_ram_02d401b4();
  return bVar1;
}
