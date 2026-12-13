// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_4155188e
// 地址：0x4155188e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4155188e(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = QListData::shared_null;
  param_1[3] = QListData::shared_null;
  FUN_414e5ca0(param_1 + 4,param_2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  param_1[8] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = 0;
  FUN_414d5462();
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  FUN_414d5462();
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0x2c);
  param_1[10] = uVar1;
  FUN_41573550(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  uVar2 = *(undefined4 *)(param_2 + 0x48);
  uVar3 = *(undefined4 *)(param_2 + 0x4c);
  param_1[0x10] = *(undefined4 *)(param_2 + 0x40);
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x54);
  uVar2 = *(undefined4 *)(param_2 + 0x58);
  uVar3 = *(undefined4 *)(param_2 + 0x5c);
  param_1[0x14] = *(undefined4 *)(param_2 + 0x50);
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 100);
  param_1[0x18] = *(undefined4 *)(param_2 + 0x60);
  param_1[0x19] = uVar1;
  return param_1;
}
