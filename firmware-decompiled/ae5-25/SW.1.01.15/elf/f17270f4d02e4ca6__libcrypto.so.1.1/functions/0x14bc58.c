// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001ab2b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0014bc58
// 地址：0x14bc58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014bc58(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint local_38 [5];

  uVar2 = *param_1;
  uVar5 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  local_38[0] = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18) ^ 0xa3b1bac6;
  local_38[2] = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) ^ 0x677d9197;
  local_38[1] = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) ^ 0x56aa3350;
  local_38[3] = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) ^ 0xb27022dc;
  puVar1 = (uint *)(param_2 + -4);
  puVar7 = (uint *)0x1ab22c;
  uVar2 = 0;
  while( true ) {
    puVar7 = puVar7 + 1;
    uVar8 = uVar2 & 3;
    uVar6 = uVar2 + 2;
    local_38[3] = local_38[1] ^ local_38[2] ^ *puVar7 ^ local_38[3];
    uVar5 = uVar2 + 3;
    uVar2 = uVar2 + 1;
    uVar3 = (uint)(byte)(&DAT_001ab2b0)[local_38[3] & 0xff] |
            (uint)(byte)(&DAT_001ab2b0)[local_38[3] >> 0x18] << 0x18 |
            (uint)(byte)(&DAT_001ab2b0)[(local_38[3] & 0xffffff) >> 0x10] << 0x10;
    uVar4 = uVar3 | (uint)(byte)(&DAT_001ab2b0)[(local_38[3] & 0xffff) >> 8] << 8;
    local_38[0] = uVar4 ^ (uVar3 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 9 | uVar4 << 0x17) ^
                  local_38[0];
    puVar1 = puVar1 + 1;
    *puVar1 = local_38[0];
    local_38[uVar8] = local_38[0];
    if (uVar2 == 0x20) break;
    local_38[1] = local_38[uVar6 & 3];
    local_38[2] = local_38[uVar5 & 3];
    local_38[3] = local_38[uVar8];
    local_38[0] = local_38[uVar2 & 3];
  }
  return 1;
}
