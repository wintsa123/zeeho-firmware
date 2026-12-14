// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc64a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddc702
// 地址：0x2ddc702
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc702(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pbVar1 = (byte *)FUN_ram_02ddc64a(param_1,1);
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 0xdf) == 0x59) {
      *param_2 = 1;
      return 0;
    }
    if ((*pbVar1 & 0xdf) == 0x4e) {
      *param_2 = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
