// 功能：实现 phydm_rate2ss：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3ff000、0xff000、0xffc00000，返回处理结果。
// 名称：phydm_rate2ss
// 地址：0xd7fe8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_rate2ss(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_40 [13];

  local_40[0] = 0;
  local_40[1] = 0x3ff000;
  local_40[2] = 0xff000;
  local_40[3] = 0;
  local_40[4] = 0xffc00000;
  local_40[5] = 0xff00000;
  local_40[6] = 0x3ff;
  local_40[7] = 0xf;
  local_40[8] = 0xf0000000;
  local_40[9] = 0xffc00;
  local_40[10] = 0xff0;
  local_40[0xb] = 0;
  if (param_2 < 0x20) {
    iVar2 = 0;
  }
  else if (param_2 < 0x40) {
    param_2 = param_2 - 0x20 & 0xff;
    iVar2 = 1;
  }
  else {
    param_2 = param_2 - 0x40 & 0xff;
    iVar2 = 2;
  }
  uVar4 = 0;
  uVar1 = 0xff;
  puVar3 = local_40 + iVar2;
  do {
    if ((1 << (param_2 & 0xff) & *puVar3) != 0) {
      uVar1 = uVar4 & 0xff;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (uVar4 != 4);
  return uVar1;
}
