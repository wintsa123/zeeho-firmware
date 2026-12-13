// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_0001a030
// 地址：0x1a030
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a030(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar2 = uVar1 >> (param_4 & 0xff);
  if (param_2 < 1) {
    uVar2 = uVar1 - uVar2 * *(byte *)(param_3 + param_2);
    *(uint *)(param_1 + 0x1c) = uVar2;
  }
  else {
    *(uint *)(param_1 + 0x20) =
         (uVar1 + *(int *)(param_1 + 0x20)) - uVar2 * *(byte *)(param_3 + param_2 + -1);
    uVar2 = uVar2 * ((uint)*(byte *)(param_3 + param_2 + -1) - (uint)*(byte *)(param_3 + param_2));
    *(uint *)(param_1 + 0x1c) = uVar2;
  }
  if (uVar2 < 0x800001) {
    uVar1 = *(uint *)(param_1 + 0x20);
    do {
      if (uVar1 >> 0x17 == 0xff) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      else {
        FUN_00019e18(param_1);
        uVar1 = *(uint *)(param_1 + 0x20);
      }
      uVar1 = (uVar1 & 0x7fffff) << 8;
      *(uint *)(param_1 + 0x20) = uVar1;
      uVar2 = *(int *)(param_1 + 0x1c) * 0x100;
      *(uint *)(param_1 + 0x1c) = uVar2;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
    } while (uVar2 < 0x800001);
  }
  return;
}
