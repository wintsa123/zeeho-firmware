// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1b476、FUN_ram_02d24da6、FUN_ram_02d24372、FUN_ram_02d1b5be，操作全局量 LAB_ram_02d251c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d250c4
// 地址：0x2d250c4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d250c4(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [8];
  uint local_6c;
  undefined1 auStack_60 [4];
  uint local_5c;
  int local_24;

  if ((int)param_1 < 0) {
    param_1 = param_1 & 0x7fffffff;
    local_6c = local_6c | 0x10000000;
  }
  else {
    if ((0xfff < (int)param_1) || (0x1000 < param_3)) {
      return -4;
    }
    local_6c = 0;
  }
  if ((param_4 < 7000) && (param_4 != 0)) {
    param_4 = 7000;
  }
  local_6c = param_3 & 0xffff | local_6c & 0x10000000 | (param_1 & 0xfff) << 0x10;
  local_24 = param_4;
  if (param_3 < 0x3d) {
    FUN_ram_02d10ba6(auStack_60,param_2,param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ram_02d1b476(param_3 + 0x82);
    local_5c = iVar2 + 0x3fU & 0xffffffc0;
    FUN_ram_02d10ba6(local_5c,param_2,param_3);
  }
  iVar1 = FUN_ram_02d24da6(auStack_74);
  if (iVar1 == 0) {
    if (0x3c < param_3) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_ram_02d24372(auStack_74);
      if (iVar1 == 0) {
        FUN_ram_02d10ba6(param_2,local_5c,param_3);
      }
      goto LAB_ram_02d251c0;
    }
    FUN_ram_02d10ba6(param_2,auStack_60,param_3);
  }
  if (iVar2 == 0) {
    return iVar1;
  }
LAB_ram_02d251c0:
  FUN_ram_02d1b5be(iVar2);
  return iVar1;
}
