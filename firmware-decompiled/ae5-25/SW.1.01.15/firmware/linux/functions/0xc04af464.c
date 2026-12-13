// 功能：功能未能确认；可见对 page_mapping、disableIRQinterrupts 的调用。
// 名称：__set_page_dirty_buffers
// 地址：0xc04af464
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __set_page_dirty_buffers(uint *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  puVar2 = (undefined4 *)page_mapping();
  if (puVar2 == (undefined4 *)0x0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    disableIRQinterrupts();
    uVar4 = *param_1;
    *param_1 = uVar4 | 0x10;
    return ((uVar4 ^ 0x10) & 0x1f) >> 4;
  }
  if ((int)(*param_1 << 0x14) < 0) {
    if (-1 < (int)(*param_1 << 0x14)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04af500);
      (*pcVar1)();
    }
    puVar3 = (uint *)param_1[7];
    puVar5 = puVar3;
    do {
      disableIRQinterrupts();
      *puVar5 = *puVar5 | 2;
      puVar5 = (uint *)puVar5[1];
    } while (puVar3 != puVar5);
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  disableIRQinterrupts();
  uVar4 = *puVar5;
  *puVar5 = uVar4 | 0x10;
  if ((int)(uVar4 << 0x1b) < 0) {
    return 0;
  }
  __set_page_dirty(param_1,puVar2,1);
  __mark_inode_dirty(*puVar2,4);
  return 1;
}
