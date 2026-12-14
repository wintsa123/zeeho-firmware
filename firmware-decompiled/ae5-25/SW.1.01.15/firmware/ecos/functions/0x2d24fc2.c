// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1b476、FUN_ram_02d24bf8、FUN_ram_02d24372、FUN_ram_02d1b5be，操作全局量 LAB_ram_02d250b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d24fc2
// 地址：0x2d24fc2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d24fc2(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [8];
  uint local_68;
  undefined4 local_5c;
  uint local_58;

  if ((int)param_1 < 0) {
    param_1 = param_1 & 0x7fffffff;
    local_68 = local_68 | 0x10000000;
  }
  else {
    if ((0xfff < (int)param_1) || (0x1000 < param_3)) {
      return -4;
    }
    local_68 = 0;
  }
  local_68 = param_3 & 0xffff | local_68 & 0x10000000 | (param_1 & 0xfff) << 0x10;
  if (param_3 < 0x3d) {
    FUN_ram_02d10ba6(&local_5c,param_2,param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ram_02d1b476(param_3 + 0x82);
    if (iVar2 == 0) {
      return -3;
    }
    local_58 = iVar2 + 0x3fU & 0xffffffc0;
    local_5c = 0;
    FUN_ram_02d10ba6(local_58,param_2,param_3);
  }
  iVar1 = FUN_ram_02d24bf8(auStack_70);
  if (iVar1 == 0) {
    if (0x3c < param_3) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_ram_02d24372(auStack_70);
      if (iVar1 == 0) {
        FUN_ram_02d10ba6(param_2,local_58,param_3);
      }
      goto LAB_ram_02d250b6;
    }
    FUN_ram_02d10ba6(param_2,&local_5c,param_3);
  }
  if (iVar2 == 0) {
    return iVar1;
  }
LAB_ram_02d250b6:
  FUN_ram_02d1b5be(iVar2);
  return iVar1;
}
