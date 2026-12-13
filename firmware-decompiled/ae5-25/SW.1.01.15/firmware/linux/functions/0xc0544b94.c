// 功能：功能未能确认；可见对 software_udf、mempool_free 的调用。
// 名称：sg_pool_free
// 地址：0xc0544b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_pool_free(undefined4 param_1,ushort param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if (0x80 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0544bd6);
    (*pcVar1)();
  }
  if (param_2 < 9) {
    mempool_free(param_1,DAT_c081d1c4);
    return;
  }
  uVar2 = (uint)param_2;
  iVar3 = -LZCOUNT(uVar2) + 0x20;
  if ((uVar2 - 1 & uVar2) == 0) {
    iVar3 = -LZCOUNT(uVar2) + 0x1f;
  }
  mempool_free(param_1,(&DAT_c081d1c4)[(iVar3 + -3) * 4]);
  return;
}
