// 功能：实现 _Hash_bytes：处理相关业务逻辑；调用 std::_Hash_bytes，操作全局量 LAB_41c9c9ea、LAB_41c9c9cc，根据条件分支处理，包含循环遍历。
// 名称：_Hash_bytes
// 地址：0x41c9c984
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Hash_bytes(void const*, unsigned int, unsigned int) */

uint std::_Hash_bytes(void *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = param_3 ^ param_2;
  if (3 < param_2) {
    pbVar3 = (byte *)((param_2 - 4 & 0xfffffffc) + 4 + (int)param_1);
    do {
      pbVar1 = (byte *)((int)param_1 + 4);
      uVar2 = uVar2 * 0x5bd1e995 ^
              (*(int *)param_1 * 0x5bd1e995 ^ (uint)(*(int *)param_1 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      param_1 = pbVar1;
    } while (pbVar1 != pbVar3);
    param_2 = param_2 & 3;
    param_1 = pbVar3;
  }
  if (param_2 == 2) {
LAB_41c9c9ea:
    uVar2 = uVar2 ^ (uint)*(byte *)((int)param_1 + 1) << 8;
  }
  else {
    if (param_2 == 3) {
      uVar2 = uVar2 ^ (uint)*(byte *)((int)param_1 + 2) << 0x10;
      goto LAB_41c9c9ea;
    }
    if (param_2 != 1) goto LAB_41c9c9cc;
  }
  uVar2 = (*(byte *)param_1 ^ uVar2) * 0x5bd1e995;
LAB_41c9c9cc:
  uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  return uVar2 ^ uVar2 >> 0xf;
}
