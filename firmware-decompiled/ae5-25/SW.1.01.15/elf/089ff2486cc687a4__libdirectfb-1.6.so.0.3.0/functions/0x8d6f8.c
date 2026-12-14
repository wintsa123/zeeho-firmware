// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008d966、LAB_0008d90c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008d6f8
// 地址：0x8d6f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008d6f8(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_30;
  int local_2c;

  local_30 = *(uint *)(param_1 + 0x80);
  puVar2 = *(ushort **)(param_1 + 0x154);
  if (local_30 != 0) {
    do {
      uVar5 = local_30 & 7;
      switch(uVar5) {
      case 1:
        local_2c = 8;
        goto LAB_0008d966;
      case 2:
        local_2c = 0x10;
        goto LAB_0008d90c;
      case 3:
        local_2c = 0x18;
        goto LAB_0008d8b2;
      case 4:
        local_2c = 0x20;
        goto LAB_0008d858;
      case 5:
        local_2c = 0x28;
        goto LAB_0008d7fe;
      case 6:
        local_2c = 0x30;
        goto LAB_0008d7a4;
      case 7:
        local_2c = 0x38;
        break;
      default:
        if ((puVar2[0x1f] & 0xf000) == 0) {
          uVar3 = (uint)puVar2[0x1d];
          uVar4 = (uint)puVar2[0x1e];
          uVar1 = (uint)puVar2[0x1c];
          local_2c = 0x40;
          uVar5 = 8;
          puVar2[0x1e] = (ushort)(uVar1 * 0x19 + uVar4 * 0x42 + uVar3 * 0x81 + 0x1080 >> 8);
          puVar2[0x1d] = (ushort)(uVar1 * -0x12 + uVar4 * 0x70 + uVar3 * -0x5e + 0x8080 >> 8);
          puVar2[0x1c] = (ushort)(uVar1 * 0x70 + uVar4 * -0x26 + uVar3 * -0x4a + 0x8080 >> 8);
        }
        else {
          uVar5 = 8;
          local_2c = 0x40;
        }
      }
      if ((puVar2[0x1b] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[0x19];
        uVar4 = (uint)puVar2[0x1a];
        uVar3 = (uint)puVar2[0x18];
        puVar2[0x1a] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[0x19] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[0x18] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d7a4:
      if ((puVar2[0x17] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[0x15];
        uVar4 = (uint)puVar2[0x16];
        uVar3 = (uint)puVar2[0x14];
        puVar2[0x16] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[0x15] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[0x14] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d7fe:
      if ((puVar2[0x13] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[0x11];
        uVar4 = (uint)puVar2[0x12];
        uVar3 = (uint)puVar2[0x10];
        puVar2[0x12] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[0x11] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[0x10] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d858:
      if ((puVar2[0xf] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[0xd];
        uVar4 = (uint)puVar2[0xe];
        uVar3 = (uint)puVar2[0xc];
        puVar2[0xe] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[0xd] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[0xc] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d8b2:
      if ((puVar2[0xb] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[9];
        uVar4 = (uint)puVar2[10];
        uVar3 = (uint)puVar2[8];
        puVar2[10] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[9] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[8] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d90c:
      if ((puVar2[7] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[5];
        uVar4 = (uint)puVar2[6];
        uVar3 = (uint)puVar2[4];
        puVar2[6] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[5] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        puVar2[4] = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
LAB_0008d966:
      if ((puVar2[3] & 0xf000) == 0) {
        uVar1 = (uint)puVar2[1];
        uVar4 = (uint)puVar2[2];
        uVar3 = (uint)*puVar2;
        puVar2[2] = (ushort)(uVar3 * 0x19 + uVar4 * 0x42 + uVar1 * 0x81 + 0x1080 >> 8);
        puVar2[1] = (ushort)(uVar3 * -0x12 + uVar4 * 0x70 + uVar1 * -0x5e + 0x8080 >> 8);
        *puVar2 = (ushort)(uVar3 * 0x70 + uVar4 * -0x26 + uVar1 * -0x4a + 0x8080 >> 8);
      }
      puVar2 = (ushort *)((int)puVar2 + local_2c);
      local_30 = local_30 - uVar5;
    } while (local_30 != 0);
  }
  return;
}
