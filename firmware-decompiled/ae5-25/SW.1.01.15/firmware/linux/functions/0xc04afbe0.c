// 功能：功能未能确认；可见对 software_udf、buffer_io_error 的调用。
// 名称：end_buffer_async_write
// 地址：0xc04afbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_async_write(uint *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint in_cpsr;

  if (-1 < (int)(*param_1 << 0x17)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afcac);
    (*pcVar1)();
  }
  puVar5 = (uint *)param_1[2];
  if (param_2 == 0) {
    buffer_io_error(param_1,", lost async page write");
    disableIRQinterrupts();
    *(uint *)(puVar5[1] + 0x30) = *(uint *)(puVar5[1] + 0x30) | 1;
    disableIRQinterrupts();
    *param_1 = *param_1 | 0x800;
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xfffffffe;
    disableIRQinterrupts();
    *puVar5 = *puVar5 | 2;
  }
  else {
    disableIRQinterrupts();
    *param_1 = *param_1 | 1;
  }
  uVar3 = *puVar5;
  iVar2 = uVar3 << 0x14;
  if (-1 < iVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afcae);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffeff;
  unlock_buffer(param_1,iVar2,
                (uint)(byte)((iVar2 == 0) << 3 | 0x10U | ((uVar3 & 0x1000) != 0) << 2 |
                             ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b
               );
  puVar4 = (uint *)param_1[1];
  while( true ) {
    if (param_1 == puVar4) {
      end_page_writeback(puVar5);
      return;
    }
    if ((int)(*puVar4 << 0x17) < 0) break;
    puVar4 = (uint *)puVar4[1];
  }
  if (-1 < (int)(*puVar4 << 0x1d)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afcb0);
    (*pcVar1)();
  }
  return;
}
