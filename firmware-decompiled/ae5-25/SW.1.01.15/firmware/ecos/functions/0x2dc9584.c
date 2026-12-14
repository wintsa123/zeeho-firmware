// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dc94be、FUN_ram_02dc938a、FUN_ram_02d24fc2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02dc9584
// 地址：0x2dc9584
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc9584(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int local_30;
  undefined1 auStack_2c [4];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  local_30 = 0;
  FUN_ram_02d10b6c(auStack_2c,0,0x14);
  local_20 = 0x17;
  local_24 = param_1;
  local_1c = param_2;
  do {
    FUN_ram_02dc94be(param_1,&local_30);
    if ((local_30 != 2) && (uVar1 = FUN_ram_02dc938a(param_1,0), uVar1 != 0)) {
      return uVar1;
    }
    iVar2 = FUN_ram_02d24fc2(3,auStack_2c,0x14);
    if (iVar2 < 0) {
      return 0xfffffff2;
    }
  } while ((local_28 == 0) || ((0 < (int)local_28 && (local_28 < param_2))));
  return local_28;
}
