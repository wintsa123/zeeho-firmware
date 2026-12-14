// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000b5e7c、DAT_000b5f94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045238
// 地址：0x45238
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00045238(uint param_1,short *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar2 = (int)*param_2;
  iVar1 = (int)param_1 >> 2;
  if (iVar2 < 0) {
    iVar5 = (param_1 & 3) * 0xe;
    iVar3 = LZCOUNT(-iVar2);
    iVar6 = 0x20 - iVar3;
    uVar4 = -((byte)(&DAT_000b5e7c)[iVar6 + iVar5] - 1) - iVar1;
    iVar3 = (int)((ulonglong)
                  ((longlong)
                   *(int *)(&DAT_000b5f94 +
                           ((-iVar2 << (iVar3 - 1U & 0xff)) >> 0x15 & 0xfffffdffU) * 4) *
                  (longlong)*(int *)(&DAT_000b5eb4 + (iVar5 + iVar6) * 4)) >> 0x20) << 1;
    if ((int)uVar4 < 0) {
      iVar3 = iVar3 << (iVar1 + ((byte)(&DAT_000b5e7c)[iVar6 + iVar5] - 1) & 0xff);
    }
    else {
      iVar3 = iVar3 >> (uVar4 & 0xff);
    }
    iVar3 = -iVar3;
  }
  else {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar5 = (param_1 & 3) * 0xe;
      iVar3 = 0x20 - LZCOUNT(iVar2);
      uVar4 = -((byte)(&DAT_000b5e7c)[iVar3 + iVar5] - 1) - iVar1;
      iVar2 = (int)((ulonglong)
                    ((longlong)
                     *(int *)(&DAT_000b5f94 +
                             ((iVar2 << (LZCOUNT(iVar2) - 1U & 0xff)) >> 0x15 & 0xfffffdffU) * 4) *
                    (longlong)*(int *)(&DAT_000b5eb4 + (iVar5 + iVar3) * 4)) >> 0x20) << 1;
      if ((int)uVar4 < 0) {
        *param_3 = iVar2 << (iVar1 + ((byte)(&DAT_000b5e7c)[iVar3 + iVar5] - 1) & 0xff);
      }
      else {
        *param_3 = iVar2 >> (uVar4 & 0xff);
      }
      return;
    }
  }
  *param_3 = iVar3;
  return;
}
