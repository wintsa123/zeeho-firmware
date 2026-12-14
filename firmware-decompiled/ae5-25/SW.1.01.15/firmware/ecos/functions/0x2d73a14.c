// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d739fa、FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d73a14
// 地址：0x2d73a14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73a14(int param_1,uint param_2,uint param_3,undefined1 param_4)

{
  int iVar1;
  uint *puVar2;

  iVar1 = FUN_ram_02d739fa();
  if (((iVar1 == 0) || (param_1 == 0)) ||
     (puVar2 = (uint *)FUN_ram_02d1b476(0x10), puVar2 == (uint *)0x0)) {
    return 0xffffffff;
  }
  iVar1 = iVar1 + ((param_2 & 0x3f) + param_2 * 0x20 & 0x3f) * 4;
  *puVar2 = param_2;
  puVar2[1] = param_3;
  *(undefined1 *)(puVar2 + 2) = param_4;
  puVar2[3] = *(uint *)(iVar1 + 8);
  *(uint **)(iVar1 + 8) = puVar2;
  return 0;
}
