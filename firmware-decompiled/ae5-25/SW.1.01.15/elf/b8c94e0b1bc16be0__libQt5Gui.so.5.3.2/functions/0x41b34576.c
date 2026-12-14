// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41ada9fe、FUN_41b25b32、QTextFormat::QTextFormat、QBrush::QBrush，读写参数对象字段，返回处理结果。
// 名称：FUN_41b34576
// 地址：0x41b34576
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b34576(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = *param_2;
  FUN_41ad6a76();
  param_1[1] = param_2[1];
  FUN_41ad6a76();
  FUN_41ada9fe(param_1 + 2,param_2 + 2);
  param_1[3] = param_2[3];
  FUN_41b25b32(param_1 + 4,param_2 + 4);
  param_1[5] = param_2[5];
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),(QTextFormat *)(param_2 + 6));
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 8),(QTextFormat *)(param_2 + 8));
  *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) & 0xf800 | *(ushort *)(param_2 + 10) & 0x7ff
  ;
  uVar1 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = uVar1;
  FUN_41ad6a76();
  param_1[0xd] = param_2[0xd];
  FUN_41ad6a76();
  param_1[0xe] = param_2[0xe];
  FUN_41ad6a76();
  uVar1 = param_2[0x11];
  uVar2 = param_2[0x12];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  uVar1 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar1;
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  QBrush::QBrush((QBrush *)(param_1 + 0x1a),(QBrush *)(param_2 + 0x1a));
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  uVar1 = param_2[0x20];
  uVar2 = param_2[0x21];
  uVar3 = param_2[0x22];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x22] = uVar3;
  uVar1 = param_2[0x24];
  uVar2 = param_2[0x25];
  uVar3 = param_2[0x26];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar3;
  return param_1;
}
