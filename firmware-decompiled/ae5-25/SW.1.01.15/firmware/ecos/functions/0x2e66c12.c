// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67f8a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e66c12
// 地址：0x2e66c12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66c12(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (param_2 != 0x201) {
    uVar2 = FUN_ram_02e67f8a(puVar1[2]);
    return uVar2;
  }
  if (*param_4 < 8) {
    return 0xffffffea;
  }
  uVar2 = puVar1[1];
  *param_3 = *puVar1;
  param_3[1] = uVar2;
  *param_4 = 8;
  return 0;
}
