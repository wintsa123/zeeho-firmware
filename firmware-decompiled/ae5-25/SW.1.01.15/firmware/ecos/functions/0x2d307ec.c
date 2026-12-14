// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2ee06、FUN_ram_02d2f054，读写参数对象字段。
// 名称：FUN_ram_02d307ec
// 地址：0x2d307ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d307ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d2ee06(param_3,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x90));
  FUN_ram_02d2f054(param_1,param_2,uVar1,param_4,param_5,0x10,param_2,param_3,0,0xfffffffe,
                   *(undefined4 *)(param_1 + 0x70),FUN_ram_02d2eaf0,0);
  return;
}
