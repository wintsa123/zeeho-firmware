// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d122b0、FUN_ram_02d12bec、FUN_ram_02d11f94、FUN_ram_02d12ae0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d873a4
// 地址：0x2d873a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d873a4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1d0) + 0xdc);
  iVar1 = FUN_ram_02d122b0(uVar3,0);
  if (iVar1 == 0) {
    return 5;
  }
  uVar2 = FUN_ram_02d12bec(param_2);
  FUN_ram_02d11f94(uVar2,uVar3);
  uVar3 = FUN_ram_02d12ae0();
  return uVar3;
}
