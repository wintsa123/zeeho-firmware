// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、DataMemoryBarrier、FUN_41ad9c76、FUN_41ad7834、FUN_41ad9e1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae38c0
// 地址：0x41ae38c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ae38c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = operator_new(0x98);
  DataMemoryBarrier(0x1f);
  DataMemoryBarrier(0x1f);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  uVar3 = param_1[4];
  uVar4 = param_1[5];
  uVar5 = param_1[6];
  puVar1[3] = param_1[3];
  puVar1[4] = uVar3;
  puVar1[5] = uVar4;
  puVar1[6] = uVar5;
  uVar3 = param_1[8];
  uVar4 = param_1[9];
  uVar5 = param_1[10];
  puVar1[7] = param_1[7];
  puVar1[8] = uVar3;
  puVar1[9] = uVar4;
  puVar1[10] = uVar5;
  uVar3 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar5 = param_1[0xe];
  puVar1[0xb] = param_1[0xb];
  puVar1[0xc] = uVar3;
  puVar1[0xd] = uVar4;
  puVar1[0xe] = uVar5;
  uVar3 = param_1[0x10];
  puVar1[0xf] = param_1[0xf];
  puVar1[0x10] = uVar3;
  uVar3 = param_1[0x12];
  puVar1[0x11] = param_1[0x11];
  puVar1[0x12] = uVar3;
  uVar3 = param_1[0x14];
  puVar1[0x13] = param_1[0x13];
  puVar1[0x14] = uVar3;
  uVar3 = param_1[0x16];
  puVar1[0x15] = param_1[0x15];
  puVar1[0x16] = uVar3;
  uVar3 = param_1[0x18];
  puVar1[0x17] = param_1[0x17];
  puVar1[0x18] = uVar3;
  uVar3 = param_1[0x1a];
  puVar1[0x19] = param_1[0x19];
  puVar1[0x1a] = uVar3;
  uVar3 = param_1[0x1c];
  puVar1[0x1b] = param_1[0x1b];
  puVar1[0x1c] = uVar3;
  uVar3 = param_1[0x1e];
  puVar1[0x1d] = param_1[0x1d];
  puVar1[0x1e] = uVar3;
  uVar3 = param_1[0x20];
  puVar1[0x1f] = param_1[0x1f];
  puVar1[0x20] = uVar3;
  uVar3 = param_1[0x22];
  uVar4 = param_1[0x23];
  puVar1[0x21] = param_1[0x21];
  puVar1[0x22] = uVar3;
  puVar1[0x23] = uVar4;
  puVar1[0x24] = param_1[0x24];
  FUN_41ad9c76(puVar1 + 0x25,param_1 + 0x25);
  *puVar1 = 1;
  iVar2 = FUN_41ad7834(param_1);
  if (iVar2 == 0) {
    FUN_41ad9e1c(param_1 + 0x25);
    operator_delete(param_1);
  }
  return puVar1;
}
