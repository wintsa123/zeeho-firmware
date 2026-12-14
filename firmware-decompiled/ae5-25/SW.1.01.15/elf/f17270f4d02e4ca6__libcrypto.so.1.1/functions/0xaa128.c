// 功能：实现 DES_set_key_unchecked：设置、写入或发送数据；操作全局量 DAT_00181a80、DAT_00181cc0，根据条件分支处理，包含循环遍历，使用常量 0xf0f0f0f、0xcccc0000、0x55555555。
// 名称：DES_set_key_unchecked
// 地址：0xaa128
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_set_key_unchecked(const_DES_cblock *key,DES_key_schedule *schedule)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  _union_24 *p_Var5;
  int *piVar6;
  uint uVar7;

  p_Var5 = schedule->ks + 1;
  uVar1 = (*(uint *)*key ^ *(uint *)(*key + 4) >> 4) & 0xf0f0f0f;
  uVar4 = *(uint *)*key ^ uVar1;
  uVar3 = *(uint *)(*key + 4) ^ uVar1 << 4;
  uVar1 = (uVar3 ^ uVar3 << 0x12) & 0xcccc0000;
  uVar2 = (uVar4 ^ uVar4 << 0x12) & 0xcccc0000;
  uVar3 = uVar3 ^ uVar1 ^ uVar1 >> 0x12;
  uVar1 = uVar4 ^ uVar2 ^ uVar2 >> 0x12;
  uVar2 = (uVar1 ^ uVar3 >> 1) & 0x55555555;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar2 << 1;
  uVar2 = (uVar3 ^ uVar1 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 8;
  uVar2 = (uVar1 ^ uVar3 >> 1) & 0x55555555;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar2 << 1;
  uVar2 = (uVar3 & 0xffffff) >> 0x10 |
          uVar1 >> 4 & 0xf000000 | uVar3 & 0xff00 | (uVar3 & 0xff) << 0x10;
  piVar6 = &DAT_00181a80;
  do {
    uVar4 = uVar1 << 0x1b | (uVar1 & 0xfffffff) >> 1;
    uVar3 = uVar2 << 0x1b | uVar2 >> 1;
    if (*piVar6 != 0) {
      uVar4 = uVar1 << 0x1a | (uVar1 & 0xfffffff) >> 2;
      uVar3 = uVar2 << 0x1a | uVar2 >> 2;
    }
    uVar1 = *(uint *)(&DAT_00181cc0 +
                     ((uVar4 & 0xfffffff) >> 0xe & 0x30 | (uVar4 & 0x1ffff) >> 0xd) * 4) |
            *(uint *)(&DAT_00181bc0 + ((uVar4 & 0xfffffff) >> 7 & 0x3c | (uVar4 & 0xff) >> 6) * 4) |
            *(uint *)(&DAT_00181ac0 + (uVar4 & 0x3f) * 4) |
            *(uint *)(&DAT_00181dc0 +
                     ((uVar4 & 0xfffffff) >> 0x15 & 6 | (uVar4 & 0x1fffff) >> 0x14 |
                     (uVar4 & 0xfffffff) >> 0x16 & 0x38) * 4);
    uVar7 = *(uint *)(&DAT_001820c0 + ((uVar3 & 0x1fffff) >> 0xf) * 4) |
            *(uint *)(&DAT_00181ec0 + (uVar3 & 0x3f) * 4) |
            *(uint *)(&DAT_00181fc0 + ((uVar3 & 0xfffffff) >> 8 & 0x3c | (uVar3 & 0x1ff) >> 7) * 4)
            | *(uint *)(&DAT_001821c0 +
                       ((uVar3 & 0xfffffff) >> 0x16 & 0x30 | (uVar3 & 0x1ffffff) >> 0x15) * 4);
    uVar2 = uVar3 & 0xfffffff;
    p_Var5[-1].deslong[0] = (uVar7 & 0xffff) >> 0xe | (uVar1 & 0xffff | uVar7 << 0x10) << 2;
    *(uint *)((int)p_Var5 + -4) = uVar7 >> 0x1a | (uVar7 & 0xffff0000 | uVar1 >> 0x10) << 6;
    p_Var5 = p_Var5 + 1;
    piVar6 = piVar6 + 1;
    uVar1 = uVar4;
  } while (p_Var5 != schedule[1].ks + 1);
  return;
}
