// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10cc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0bfbc
// 地址：0x2e0bfbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0bfbc(undefined2 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte local_28 [8];

  *param_1 = CONCAT11(*param_2,param_2[1]);
  param_1[1] = CONCAT11(param_2[2],param_2[3]);
  *(uint *)(param_1 + 2) = (uint)CONCAT11(param_2[4],param_2[5]);
  *(uint *)(param_1 + 4) = (uint)CONCAT11(param_2[7],param_2[8]);
  iVar1 = 0;
  *(uint *)(param_1 + 6) =
       ((uint)(byte)param_2[10] << 0x10 | (uint)(byte)param_2[0xb] << 8 | (uint)(byte)param_2[0xc])
       >> 4;
  *(char *)(param_1 + 8) = (char)((int)((byte)param_2[0xc] & 0xe) >> 1) + '\x01';
  *(byte *)((int)param_1 + 0x11) = ((byte)param_2[0xd] >> 4 | (param_2[0xc] & 1) << 4) + 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  do {
    if (iVar1 == 0) {
      local_28[0] = param_2[0xd] & 0xf;
    }
    else {
      local_28[iVar1] = param_2[iVar1 + 0xd];
    }
    uVar2 = FUN_ram_02d10cc4(local_28[iVar1],0,(4 - iVar1) * 8);
    iVar1 = iVar1 + 1;
    *(uint *)(param_1 + 0xc) = (uint)uVar2 | *(uint *)(param_1 + 0xc);
    *(uint *)(param_1 + 0xe) = (uint)((ulonglong)uVar2 >> 0x20) | *(uint *)(param_1 + 0xe);
  } while (iVar1 != 5);
  return 0;
}
