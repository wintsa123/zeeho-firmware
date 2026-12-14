// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00099d3c、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 UNK_000bca94、DAT_000bcaa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c7e0
// 地址：0x6c7e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006c9be) */
/* WARNING: Removing unreachable block (ram,0x0006c9f2) */

undefined4 FUN_0006c7e0(uint *param_1,int param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_48 [28];
  uint local_2c;

  if (param_1 == (uint *)0x0 || (param_2 == 0 || param_4 == (int *)0x0)) {
    return 0x80;
  }
  pbVar1 = &UNK_000bca94;
  uVar4 = 0;
  uVar2 = 0;
  while (param_1[2] != uVar2) {
    uVar4 = uVar4 + 1;
    if (uVar4 == 8) {
      return 0x800002;
    }
    pbVar1 = pbVar1 + 1;
    uVar2 = (uint)*pbVar1;
  }
  uVar2 = 96000;
  uVar5 = 0;
  puVar3 = &DAT_000bcaa0;
  do {
    if (*param_1 == uVar2) {
      FUN_00099d3c(auStack_48,param_2,param_3,0);
      local_2c = 1;
      iVar6 = 0xc;
      uVar2 = param_1[1] & 0x1f | (uVar5 & 0xf) << 5;
LAB_0006c8b0:
      if (local_2c == 0) {
        FUN_0009a184(auStack_48);
      }
      else {
        FUN_00099f5c(auStack_48,
                     param_1[7] & 3 |
                     (param_1[5] & 7 |
                     (param_1[4] & 3 | (param_1[3] & 0xf | (uVar4 & 7 | uVar2 << 3) << 4) << 2) << 4
                     ) << 4,iVar6 + 0xe);
      }
      if (local_2c == 0) {
        uVar2 = FUN_0009a1c8(auStack_48);
        FUN_0009a1a4(auStack_48,uVar2 & 7,local_2c & 0xff);
      }
      else {
        iVar6 = FUN_0009a1c8(auStack_48);
        FUN_00099f5c(auStack_48,0,-iVar6 & 7);
      }
      if (local_2c == 0) {
        FUN_0009a184(auStack_48,0);
      }
      iVar6 = FUN_0009a1c8(auStack_48);
      *param_4 = iVar6;
      if (param_3 * 8 < iVar6) {
        return 0x800002;
      }
      if ((local_2c == 0) && (FUN_0009a184(auStack_48,0), local_2c == 0)) {
        uVar2 = FUN_0009a1c8(auStack_48);
        FUN_0009a1a4(auStack_48,uVar2 & 7,local_2c & 0xff);
      }
      else {
        iVar6 = FUN_0009a1c8(auStack_48);
        FUN_00099f5c(auStack_48,0,-iVar6 & 7);
      }
      return 0;
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == 0xd) {
      FUN_00099d3c(auStack_48,param_2,param_3,0);
      local_2c = 1;
      uVar2 = param_1[1] & 0x1f;
      FUN_00099f5c(auStack_48,uVar2 >> 1 | (*param_1 & 0xffffff | 0xf000000) << 4,0x20);
      iVar6 = 4;
      goto LAB_0006c8b0;
    }
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
  } while( true );
}
