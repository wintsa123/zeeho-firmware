// 功能：实现 mmc_stop_host：清理、释放相关资源或注销对象；调用 disable_irq、cancel_delayed_work_sync、disableIRQinterrupts、__mmc_claim_host、mmc_detach_bus，根据条件分支处理，读写参数对象字段。
// 名称：mmc_stop_host
// 地址：0x12138
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_stop_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  byte bVar11;
  uint in_cpsr;

  cVar6 = '\x01';
  cVar8 = '\0';
  if (-1 < *(int *)(param_1 + 0x224)) {
    disable_irq();
  }
  *(undefined4 *)(param_1 + 0x1ac) = 1;
  cancel_delayed_work_sync(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x244) = 0;
  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  bVar11 = (in_cpsr >> 0x1b & 1) != 0;
  cVar9 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (in_cpsr >> 0x1d & 1) != 0;
  bVar5 = (in_cpsr >> 0x1e & 1) != 0;
  cVar4 = (int)in_cpsr < 0;
  if (*(undefined4 **)(param_1 + 0x22c) != (undefined4 *)0x0) {
    bVar2 = *(byte *)(param_1 + 0x1a8);
    cVar10 = (bVar2 & 4) == 0;
    cVar4 = false;
    bVar5 = false;
    if ((bool)cVar10) {
      (*(code *)**(undefined4 **)(param_1 + 0x22c))(param_1);
      __mmc_claim_host(param_1,bVar2 & 4);
      mmc_detach_bus(param_1);
      if (*(char *)(param_1 + 0x1a0) != '\0') {
        FUN_00011838(param_1);
      }
      mmc_release_host(param_1);
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
        FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar10 << 3 | cVar7 << 2 | cVar9 << 1 |
                                         bVar11) << 0x1b);
      }
      return;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | bVar5 << 3 | cVar7 << 2 | cVar9 << 1 | bVar11) <<
                         0x1b,(uint)(byte)(cVar6 << 2 | 8U | cVar8 << 1 | in_Q) << 0x1b,
                 *(int *)(param_1 + 0x22c),param_4);
  }
  if (*(int *)(param_1 + 0x1dc) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x12216);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    mmc_release_host(param_1);
  }
  else {
    FUN_00011838(param_1);
    mmc_release_host(param_1);
  }
  return;
}
