// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e340，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4ab74
// 地址：0x2e4ab74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ab74(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e5e340(5);
  switch(uVar1) {
  case 0:
    uVar1 = 0x800;
    break;
  case 1:
    uVar1 = 0x1000;
    break;
  case 2:
    uVar1 = 0x2000;
    break;
  case 3:
    uVar1 = 0x4000;
    break;
  default:
    uVar1 = 0;
  }
  *param_2 = uVar1;
  return 0;
}
