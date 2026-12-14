// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004542c、FUN_00045530、FUN_0007c5a8、FUN_0007cb34、FUN_0007cf60，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ca02
// 地址：0x7ca02
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0007ca02(int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14;
  uint local_10;
  uint local_c;

  local_10 = 0;
  local_c = *param_3;
  if ((param_4[7] & 2U) == 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x1000) == 0) {
      if ((param_4[7] & 0x60U) != 0) {
        return 0;
      }
    }
    else if ((param_4[7] & 0x40U) == 0) {
      if (param_4[10] != 0) {
        return 0;
      }
    }
    else if ((~local_c & param_4[8]) == 0) {
      return 0;
    }
    uVar1 = FUN_0004542c(param_5);
    iVar2 = FUN_00045530(uVar1,*(undefined4 *)(*param_4 + 8));
    if (iVar2 == 0) {
      local_10 = local_10 | 0x20;
    }
    else if ((param_4[7] & 0x20U) == 0) {
      return 0;
    }
    if ((param_4[4] & 0x200U) == 0) {
      local_10 = local_10 | 0x100;
    }
    iVar2 = FUN_0007c5a8(param_1,param_4,0);
    if (iVar2 != 0) {
      local_10 = local_10 | 0x40;
    }
    FUN_0007cb34(param_1,param_4,param_2,&local_10);
    if ((local_10 & 4) == 0) {
      local_10 = 0;
    }
    else {
      iVar2 = FUN_0007cf60(param_5,param_4,local_10,&local_14);
      if (iVar2 != 0) {
        if ((local_14 & ~local_c) == 0) {
          return 0;
        }
        local_c = local_14 | local_c;
        local_10 = local_10 | 0x80;
      }
      *param_3 = local_c;
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}
