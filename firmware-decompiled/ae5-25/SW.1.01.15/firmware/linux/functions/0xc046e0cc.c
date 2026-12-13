// 功能：功能未能确认；可见对 kthread_create_on_node、wake_up_process 的调用。
// 名称：kswapd_run
// 地址：0xc046e0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kswapd_run(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  iVar2 = DAT_c08344b8;
  if (DAT_c08344b8 == 0) {
    uVar3 = kthread_create_on_node(0xc046fe4d,&DAT_c0833eb8,0xffffffff,"kswapd%d",param_1);
    if (uVar3 < 0xfffff001) {
      wake_up_process();
      DAT_c08344b8 = uVar3;
      return 0;
    }
    DAT_c08344b8 = uVar3;
    if (DAT_c0800804 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc046e128);
      (*pcVar1)();
    }
    printk(&DAT_c0752a88,param_1);
  }
  else {
    DAT_c08344b8 = 0;
  }
  uVar3 = DAT_c08344b8;
  DAT_c08344b8 = iVar2;
  return uVar3;
}
