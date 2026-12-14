// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02d19e58、FUN_ram_02d24fc2、FUN_ram_02e6869e，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理。
// 名称：FUN_ram_02d1e00a
// 地址：0x2d1e00a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e00a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (param_1 == 0) {
    uVar2 = 0x1a2;
  }
  else {
    FUN_ram_02d10b6c(auStack_40,0,0x20);
    local_34 = 0x1c;
    local_30 = 0x20;
    local_2c = param_1;
    local_28 = FUN_ram_02d19e58(param_2);
    local_24 = param_3;
    iVar1 = FUN_ram_02d24fc2(1,auStack_40,0x20);
    if (-1 < iVar1) {
      return;
    }
    uVar2 = 0x1b2;
  }
  FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_general_ecos.inc",
                   "IPC_PE_Exe_MpgPesPriDataCallbk",uVar2);
  return;
}
