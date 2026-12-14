// 功能：校验并更新 u32 knode 参数：解析选择器、classid、link、flags、动作等属性，核对选择器长度与掩码，配置 tcf_exts 动作并同步硬件卸载所需的键信息。
// 名称：u32_set_parms
// 地址：0xc06449f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int u32_set_parms(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,undefined4 param_7,byte param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iStack_2c == 0) {
    iVar2 = -0xc;
  }
  else {
    uStack_28 = 7;
    uStack_24 = 6;
    puStack_40 = &uStack_34;
    uStack_3c = (uint)param_8;
    iVar2 = tcf_exts_validate(param_1,param_2,param_6,param_7);
    if (iVar2 < 0) {
LAB_c0644a7a:
      tcf_exts_destroy(&uStack_34);
      return iVar2;
    }
    if (*(int *)(param_6 + 0xc) != 0) {
      uVar4 = *(uint *)(*(int *)(param_6 + 0xc) + 4);
      if ((uVar4 & 0xfffff) != 0) {
LAB_c0644a76:
        iVar2 = -0x16;
        goto LAB_c0644a7a;
      }
      piVar5 = (int *)0x0;
      if (uVar4 != 0) {
        piVar5 = *(int **)(param_4 + 0xc);
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_c0644a76;
        } while (uVar4 != piVar5[1]);
        piVar5[4] = piVar5[4] + 1;
      }
      iVar2 = *(int *)(param_5 + 0x2c);
      *(int **)(param_5 + 0x2c) = piVar5;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
      }
    }
    if (*(int *)(param_6 + 4) != 0) {
      piVar5 = (int *)(param_5 + 0x24);
      *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(*(int *)(param_6 + 4) + 4);
      iVar2 = (**(code **)(*(int *)(*(int *)(*(int *)(param_2 + 0x18) + 0x10) + 4) + 0x2c))
                        (*(int *)(param_2 + 0x18),param_3);
      iVar3 = rtnl_is_locked();
      if (iVar3 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
        dump_stack();
      }
      *(int *)(((uint)&puStack_40 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_40 & 0xffffe000) + 4) + 0x200;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2;
      iVar2 = rtnl_is_locked();
      if (iVar2 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
        dump_stack();
      }
      __local_bh_enable_ip(0xc0644aec,0x200);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(*(int *)(*(int *)(param_2 + 0x18) + 0x10) + 4) + 0x30))
                  (*(int *)(param_2 + 0x18),iVar3);
      }
    }
    iVar2 = 0;
    tcf_exts_change(param_2,param_5 + 0xc,&uStack_34);
  }
  return iVar2;
}
