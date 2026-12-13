// 功能：ZepRender：写入 PCR。
// 名称：writePCR
// 地址：0x14530
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::writePCR(long long) */

undefined4 ZepRender::writePCR(longlong param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)((int)param_1 + 0x28);
  if (puVar2 == (undefined4 *)0x0) {
    puts("es_handle is null");
    return 1;
  }
  if ((*(int *)((int)param_1 + 0x2c) == 0) || (iVar1 = PE_ES_Update_PCR(*puVar2), iVar1 == 0)) {
    return 0;
  }
  return 2;
}
