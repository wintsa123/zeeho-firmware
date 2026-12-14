// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017998、FUN_000384e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038750
// 地址：0x38750
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00038750(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int local_2c [2];

  iVar6 = param_2[4];
  uVar5 = 0;
  if (iVar6 != 0) {
    uVar5 = 0;
    do {
      if (0 < *(int *)(iVar6 + 0x14)) {
        iVar1 = 0;
        do {
          uVar3 = *(uint *)(iVar6 + 0x24 + iVar1 * 8);
          iVar1 = iVar1 + 1;
          uVar5 = uVar5 | 1 << (uVar3 & 0xff);
          if (0x1f < (int)uVar3) {
            uVar5 = 0xffffffff;
          }
        } while (iVar1 != *(int *)(iVar6 + 0x14));
      }
      iVar6 = *(int *)(iVar6 + 4);
    } while (iVar6 != 0);
  }
  iVar6 = FUN_00017998(param_2[0x10] + 0x38,*param_2,local_2c);
  if (iVar6 != 0) {
    for (iVar6 = *(int *)(iVar6 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
      while( true ) {
        local_2c[0] = 0;
        FUN_000384e0(param_1,param_2,iVar6,local_2c,0);
        if ((local_2c[0] == 0) || (*(ushort *)(local_2c[0] + 0x32) == 0)) break;
        psVar4 = (short *)(*(int *)(local_2c[0] + 4) + -2);
        psVar2 = psVar4 + *(ushort *)(local_2c[0] + 0x32);
        do {
          psVar4 = psVar4 + 1;
          uVar5 = uVar5 | 1 << ((int)*psVar4 & 0xffU);
          if (0x1f < *psVar4) {
            uVar5 = 0xffffffff;
          }
        } while (psVar2 != psVar4);
        iVar6 = *(int *)(iVar6 + 0xc);
        if (iVar6 == 0) {
          return uVar5;
        }
      }
    }
  }
  return uVar5;
}
