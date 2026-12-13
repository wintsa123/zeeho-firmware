// 功能：功能未能确认；检查 param_2 与掩码 0x10 按位与的结果是否为零。
// 名称：FUN_08012088
// 地址：0x8012088
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012088(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_2 & 0xf;
  if ((param_2 & 0x10) != 0) {
    if (param_3 == 4) {
      uVar4 = uVar4 | 3;
      param_1[0xf] = param_1[0xf] | param_4;
    }
    else {
      uVar4 = uVar4 | param_3;
    }
  }
  uVar1 = 0;
  do {
    uVar2 = 1 << (uVar1 & 0xff) & param_4;
    if (uVar2 != 0) {
      if (param_2 == 0x28) {
        param_1[5] = uVar2;
      }
      else if (param_2 == 0x48) {
        param_1[4] = uVar2;
      }
      *param_1 = uVar4 << (uVar1 << 2 & 0xff) | *param_1 & ~(0xf << (uVar1 << 2 & 0xff));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 8);
  uVar2 = 0;
  uVar1 = 8;
  do {
    uVar3 = 1 << (uVar1 & 0xff) & param_4;
    if (uVar3 != 0) {
      if (param_2 == 0x28) {
        param_1[5] = uVar3;
      }
      else if (param_2 == 0x48) {
        param_1[4] = uVar3;
      }
      param_1[1] = uVar4 << (uVar2 & 0xff) | param_1[1] & ~(0xf << (uVar2 & 0xff));
    }
    uVar1 = uVar1 + 1;
    uVar2 = uVar2 + 4;
  } while (uVar1 != 0x10);
  return;
}
