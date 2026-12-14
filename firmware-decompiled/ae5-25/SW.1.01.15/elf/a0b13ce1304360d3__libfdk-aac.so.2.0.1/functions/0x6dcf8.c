// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4814，操作全局量 DAT_000d1448、DAT_000d13c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006dcf8
// 地址：0x6dcf8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006dcf8(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_24 [2];

  iVar1 = FUN_000a4814(0x14,param_2,local_24);
  iVar1 = (int)((longlong)iVar1 * -0x5c551d95 >> 0x24);
  if ((int)local_24[0] < 0) {
    uVar2 = iVar1 >> (-local_24[0] & 0xff);
  }
  else {
    uVar2 = iVar1 << (local_24[0] & 0xff);
  }
  uVar3 = (int)uVar2 >> 0x19;
  if (0 < (int)uVar2) {
    uVar3 = 0x1f - uVar3;
  }
  if ((int)uVar2 < 1) {
    uVar3 = -uVar3;
  }
  if (uVar2 == 0 || 0x3dffffff < (int)uVar2) {
    *param_1 = 0x7fffffff;
    param_1[1] = 0;
    return;
  }
  if (0x1e < (int)uVar3) {
    uVar3 = 0x1f;
  }
  *param_1 = (uint)((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)
                                  ((longlong)
                                   (int)((&DAT_000d1448)[(uVar2 & 0x1ffffff) >> 0x14] *
                                        (uint)(-0x3e000001 < (int)uVar2)) *
                                  (longlong)(int)(&DAT_000d13c8)[(uVar2 & 0xfffff) >> 0xf]) >> 0x20)
                           << 1) * (longlong)
                                   ((int)((ulonglong)
                                          ((longlong)(short)((ushort)uVar2 & 0x3ff) * 0x16302f) >>
                                         0x10) + (&DAT_000d1348)[(uVar2 & 0x7fff) >> 10])) >> 0x20)
                   << 4) >> (uVar3 & 0xff);
  param_1[1] = 0;
  return;
}
