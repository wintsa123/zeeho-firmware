// 功能：功能未能确认；可见对 kmem_cache_alloc、printk 的调用。
// 名称：cn_queue_add_callback
// 地址：0xc0581f18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cn_queue_add_callback(int *param_1,char *param_2,int *param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 auStack_98 [128];

  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar3 == (int *)0x0) {
    printk(&DAT_c0768c50);
    uVar4 = 0xfffffff4;
  }
  else {
    HintPreloadData(param_1);
    piVar3[2] = 1;
    do {
      ExclusiveAccess(param_1);
      bVar2 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar2);
    *param_1 = *param_1 + 1;
    piVar3[3] = (int)param_1;
    snprintf((char *)(piVar3 + 4),0x20,"%s",param_2);
    iVar5 = param_3[1];
    piVar3[0xc] = *param_3;
    piVar3[0xd] = iVar5;
    piVar3[0xe] = param_4;
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    piVar1 = param_1 + 9;
    piVar6 = (int *)*piVar1;
    if (piVar1 != piVar6) {
      do {
        if ((piVar6[0xc] == *param_3) && (piVar6[0xd] == param_3[1])) {
          __local_bh_enable_ip(0xc0581fc6,0x200);
          cn_queue_release_callback(piVar3);
          return 0xffffffea;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar1);
    }
    puVar7 = (undefined4 *)param_1[10];
    *piVar3 = (int)piVar1;
    param_1[10] = (int)piVar3;
    piVar3[1] = (int)puVar7;
    *puVar7 = piVar3;
    __local_bh_enable_ip(0xc0581fc6,0x200);
    uVar4 = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = piVar3[0xc];
  }
  return uVar4;
}
