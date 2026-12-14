// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d49030，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d49c38
// 地址：0x2d49c38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49c38(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d49030(*(undefined4 *)(param_1 + 8),param_4,param_3 >> 0xb & 0xffff,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
