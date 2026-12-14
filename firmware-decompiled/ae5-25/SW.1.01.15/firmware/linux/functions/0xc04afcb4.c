// 功能：异步读缓冲完成回调：断言 BH_Async_Read 已置位；错误时清除 BH_Uptodate、报告 ", async page read" 并给页置 PG_error；成功则置 BH_Uptodate；清除 BH_Async_Read(掩码 0xffffff7f)后 unlock_buffer；检查页上所有 buffer 是否均 uptodate，全部就绪且页尚未 uptodate 时置页 PG_uptodate(0x8)，最后 unlock_page 唤醒页等待者。
// 名称：end_buffer_async_read
// 地址：0xc04afcb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_async_read(uint *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  byte in_Q;
  uint in_cpsr;
  uint uVar7;

  if (-1 < (int)(*param_1 << 0x18)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afd7c);
    (*pcVar1)();
  }
  puVar6 = (uint *)param_1[2];
  if (param_2 == 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xfffffffe;
    in_cpsr = in_cpsr & 0xffffff00;
    buffer_io_error(param_1,", async page read",(uint)(in_Q | 0xc) << 0x1b);
    disableIRQinterrupts();
    *puVar6 = *puVar6 | 2;
    param_2 = extraout_r1;
  }
  else {
    disableIRQinterrupts();
    *param_1 = *param_1 | 1;
  }
  uVar3 = *puVar6;
  iVar2 = uVar3 << 0x14;
  if (iVar2 >= 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afd7e);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xffffff7f;
  uVar7 = in_cpsr & 0xffffff00;
  unlock_buffer(param_1,param_2,
                (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar3 & 0x1000) != 0) << 2 |
                             ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b
               );
  iVar2 = 1;
  puVar4 = param_1;
  while( true ) {
    uVar3 = *puVar4;
    if ((*puVar4 & 1) == 0) {
      iVar2 = 0;
    }
    if ((int)(uVar3 << 0x18) < 0) break;
    puVar4 = (uint *)puVar4[1];
    if (param_1 == puVar4) {
      if (iVar2 != 0) {
        iVar5 = *puVar6 << 0x1e;
        if (-1 < iVar5) {
          iVar2 = (uint)(byte)((iVar5 == 0) << 3 | ((*puVar6 & 4) != 0) << 2 |
                               ((uVar7 >> 0x1c & 1) != 0) << 1 | (uVar7 >> 0x1b & 1) != 0) << 0x1b;
          disableIRQinterrupts();
          *puVar6 = *puVar6 | 8;
        }
      }
      unlock_page(puVar6,uVar3 << 0x18,iVar2);
      return;
    }
  }
  if (-1 < (int)(*puVar4 << 0x1d)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afd80);
    (*pcVar1)();
  }
  return;
}
