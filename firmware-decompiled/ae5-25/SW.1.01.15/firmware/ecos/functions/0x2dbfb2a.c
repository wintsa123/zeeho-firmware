// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02db24a0、FUN_ram_02d828d6、FUN_ram_02dbe9d8、FUN_ram_02d82f86，使用字符串 "[PE]AVD_BD_CloseMediaStream fail "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbfb2a
// 地址：0x2dbfb2a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfb2a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_158 [40];
  int local_130;
  undefined4 local_f4;

  iVar1 = FUN_ram_02db2476(param_1,0x800);
  if (iVar1 == 0) {
    FUN_ram_02db24a0(param_1,0x800);
    *(undefined4 *)(param_1 + 0x424) = param_2;
    *(undefined4 *)(param_1 + 0x430) = param_3;
    *(undefined4 *)(param_1 + 0x428) = param_4;
    *(undefined4 *)(param_1 + 0x42c) = param_5;
    FUN_ram_02d828d6(auStack_158);
    FUN_ram_02dbe9d8(param_1,auStack_158);
    local_f4 = 0x1e;
    iVar1 = FUN_ram_02d82f86(*(undefined4 *)(param_1 + 0x44),2,0);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[PE]AVD_BD_CloseMediaStream fail\n");
    }
    iVar1 = FUN_ram_02d830f4(*(undefined4 *)(param_1 + 0x44),1,2,auStack_158,1,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
      if (local_130 == 1) {
        uVar2 = 0xffffffbc;
      }
    }
    FUN_ram_02db24c6(param_1,0x800);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
