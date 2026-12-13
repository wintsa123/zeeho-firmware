// 功能：功能未能确认；可见对 hrtimer_start_range_ns、mod_timer 的调用。
// 名称：__xfrm_state_insert
// 地址：0xc068f2b0
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void __xfrm_state_insert(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  *(int **)((int)DAT_c082e990 + 4) = param_1 + 0x1f;
  param_1[0x1f] = (int)DAT_c082e990;
  param_1[0x20] = (int)&DAT_c082e990;
  iVar1 = DAT_c082e998;
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x9a);
  uVar5 = param_1[0x24] ^ uVar4;
  if (uVar4 == 2) {
    uVar4 = param_1[7] + param_1[0x27];
    uVar5 = uVar5 ^ (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18);
  }
  else if (uVar4 == 10) {
    uVar4 = param_1[9] ^ param_1[10] ^ param_1[0x29] ^ param_1[0x2a];
    uVar5 = uVar5 ^ (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18);
  }
  uVar4 = (uVar5 ^ uVar5 >> 0x10) & DAT_c082e9a4;
  iVar3 = *(int *)(DAT_c082e998 + uVar4 * 4);
  iVar2 = DAT_c082e998 + uVar4 * 4;
  DAT_c082e990 = param_1 + 0x1f;
  *param_1 = iVar3;
  param_1[1] = iVar2;
  *(int **)(iVar1 + uVar4 * 4) = param_1;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = param_1;
  }
  iVar1 = DAT_c082e99c;
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x9a);
  if (uVar4 == 2) {
    uVar4 = param_1[7] + param_1[0x27];
    uVar4 = (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) ^ 2;
  }
  else if (uVar4 == 10) {
    uVar4 = param_1[9] ^ param_1[10] ^ param_1[0x29] ^ param_1[0x2a];
    uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) ^ 10;
  }
  uVar4 = DAT_c082e9a4 & (uVar4 ^ uVar4 >> 0x10);
  iVar2 = *(int *)(DAT_c082e99c + uVar4 * 4);
  iVar3 = DAT_c082e99c + uVar4 * 4;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  *(int **)(iVar1 + uVar4 * 4) = param_1 + 2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_1 + 2;
  }
  iVar1 = DAT_c082e9a0;
  if (param_1[0xb] != 0) {
    uVar4 = (uint)*(byte *)(param_1 + 0xc) ^ param_1[0xb];
    if (*(short *)((int)param_1 + 0x9a) == 2) {
      uVar5 = param_1[7];
      uVar4 = uVar4 ^ (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18);
    }
    else if (*(short *)((int)param_1 + 0x9a) == 10) {
      uVar5 = param_1[9] ^ param_1[10];
      uVar4 = uVar4 ^ (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18);
    }
    uVar4 = (uVar4 >> 0x14 ^ uVar4 >> 10 ^ uVar4) & DAT_c082e9a4;
    iVar2 = *(int *)(DAT_c082e9a0 + uVar4 * 4);
    iVar3 = DAT_c082e9a0 + uVar4 * 4;
    param_1[4] = iVar2;
    param_1[5] = iVar3;
    *(int **)(iVar1 + uVar4 * 4) = param_1 + 4;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = param_1 + 4;
    }
  }
  hrtimer_start_range_ns(param_1 + 100,1,DAT_c068f438,DAT_c068f43c,0,0,1);
  if (param_1[0x51] != 0) {
    mod_timer(param_1 + 0x53,DAT_c0815480 + param_1[0x51]);
  }
  DAT_c082e9a8 = DAT_c082e9a8 + 1;
  xfrm_hash_grow_check(&DAT_c082e2c8,*param_1 != 0);
  return;
}
