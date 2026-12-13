// 功能：功能未能确认；可见对 software_udf、disableIRQinterrupts 的调用。
// 名称：clean_buffers
// 地址：0xc04b7d14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clean_buffers(uint *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;

  if (-1 < (int)(*param_1 << 0x14)) {
    return;
  }
  if ((~(*param_1 >> 0xb) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b7d76);
    (*pcVar1)();
  }
  puVar4 = (uint *)param_1[7];
  iVar2 = 0;
  puVar3 = puVar4;
  do {
    if (iVar2 == param_2) break;
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xfffffffd;
    puVar3 = (uint *)puVar3[1];
    iVar2 = iVar2 + 1;
  } while (puVar4 != puVar3);
  if (_DAT_c08448e4 != 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    if ((int)(*param_1 << 0x1c) < 0) {
      try_to_free_buffers();
      return;
    }
  }
  return;
}
