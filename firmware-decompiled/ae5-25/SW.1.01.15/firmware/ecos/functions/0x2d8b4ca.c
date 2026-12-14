// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b264，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8b4ca
// 地址：0x2d8b4ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b4ca(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 < 0xc) || (param_1 == 0)) {
    return 0;
  }
  iVar1 = FUN_ram_02d8b264(0x46464952,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    param_1 = param_1 + 8;
    iVar1 = FUN_ram_02d8b264(0x20495641,param_1);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_ram_02d8b264(0x45564157,param_1);
    if (iVar1 != 0) {
      return 2;
    }
    iVar1 = FUN_ram_02d8b264(0x41584443,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 3;
  }
  return uVar2;
}
