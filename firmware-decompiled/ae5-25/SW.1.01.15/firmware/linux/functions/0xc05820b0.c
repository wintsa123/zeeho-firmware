// 功能：功能未能确认；可见对 __local_bh_enable_ip、printk 的调用。
// 名称：cn_queue_free_dev
// 地址：0xc05820b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cn_queue_free_dev(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar1 = param_1 + 9;
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    piVar5 = (int *)*piVar3;
    while( true ) {
      puVar2 = (undefined4 *)piVar3[1];
      piVar5[1] = (int)puVar2;
      *puVar2 = piVar5;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      if (piVar5 == piVar1) break;
      piVar3 = piVar5;
      piVar5 = (int *)*piVar5;
    }
  }
  __local_bh_enable_ip(0xc05820f4,0x200);
  iVar4 = *param_1;
  while (iVar4 != 0) {
    printk(&DAT_c0768c78,param_1 + 1,*param_1);
    msleep(1000);
    iVar4 = *param_1;
  }
  kfree(param_1);
  return;
}
