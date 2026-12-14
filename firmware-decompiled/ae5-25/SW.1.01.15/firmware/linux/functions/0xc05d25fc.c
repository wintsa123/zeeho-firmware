// 功能：创建 gadget 配置名字符串组：分配结构并校验名称字符串字符合法，初始化 config_group 后挂入 gadget 的配置字符串链表。
// 名称：gadget_config_name_strings_make
// 地址：0xc05d25fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * gadget_config_name_strings_make(int param_1,undefined4 param_2)

{
  int *piVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;

  psVar2 = (short *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (psVar2 == (short *)0x0) {
    psVar3 = (short *)&DAT_fffffff4;
  }
  else {
    psVar3 = (short *)check_user_usb_string(param_2,psVar2);
    if (psVar3 == (short *)0x0) {
      config_group_init_type_name(psVar2 + 10,param_2,&DAT_c0829808);
      piVar1 = (int *)(param_1 + 0x50);
      piVar4 = (int *)*piVar1;
      if (piVar1 == piVar4) {
LAB_c05d2676:
        puVar5 = *(undefined4 **)(param_1 + 0x54);
        *(int **)(psVar2 + 0x32) = piVar1;
        *(short **)(param_1 + 0x54) = psVar2 + 0x32;
        *(undefined4 **)(psVar2 + 0x34) = puVar5;
        *puVar5 = psVar2 + 0x32;
        return psVar2 + 10;
      }
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        if ((short)piVar4[-0x19] == *psVar2) {
          psVar3 = (short *)0xffffffef;
          goto LAB_c05d262e;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar1 != piVar4);
      if (iVar6 < 2) goto LAB_c05d2676;
      psVar3 = (short *)0xffffffb5;
    }
LAB_c05d262e:
    kfree(psVar2);
  }
  return psVar3;
}
