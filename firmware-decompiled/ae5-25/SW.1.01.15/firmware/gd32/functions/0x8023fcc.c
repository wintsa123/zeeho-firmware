// 功能：功能未能确认；检查 param_1 != 0；入口指令含 ldr r4, [r1]、ldr r5, [r1, #4]。
// 名称：FUN_08023fcc
// 地址：0x8023fcc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08023fcc(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (param_1 != 0) {
    uVar1 = 0;
    do {
      uVar2 = uVar2 + (*(int *)(param_3 + (uVar1 & 3) * 4) + uVar1 ^
                      (uVar3 >> 5 ^ uVar3 << 4) + uVar3);
      uVar1 = uVar1 + 0x9e3779b9;
      uVar3 = uVar3 + (*(int *)(param_3 + ((uVar1 & 0x1fff) >> 0xb) * 4) + uVar1 ^
                      (uVar2 >> 5 ^ uVar2 * 0x10) + uVar2);
      *param_2 = uVar2;
      param_2[1] = uVar3;
    } while (param_1 * -0x61c88647 != uVar1);
  }
  return;
}
