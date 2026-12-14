// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc971a
// 地址：0x2dc971a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc971a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_ram_02d10b6c(auStack_30,0,0x18);
  local_24 = 0x3a;
  local_28 = param_1;
  iVar1 = FUN_ram_02d24fc2(3,auStack_30,0x18);
  if (iVar1 < 0) {
    return 0xfffffff2;
  }
  *param_2 = local_20;
  param_2[1] = local_1c;
  return local_2c;
}
