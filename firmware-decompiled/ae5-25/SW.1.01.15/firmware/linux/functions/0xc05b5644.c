// 功能：功能未能确认；可见对 misc_deregister、software_udf 的调用。
// 名称：sp_bch_remove
// 地址：0xc05b5644
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_bch_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  misc_deregister(&DAT_c08243a0);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b568a);
    (*pcVar1)();
  }
  __wake_up(iVar2 + 0x30,3,1,0,param_4);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int *)(iVar2 + 8) != 0) {
    clk_disable();
    clk_unprepare(*(undefined4 *)(iVar2 + 8));
  }
  if (*(int *)(iVar2 + 0x10) != 0) {
    free_irq(*(int *)(iVar2 + 0x10),iVar2);
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    iounmap();
  }
  return 0;
}
