// 功能：功能未能确认；可见对 printk、do_unregister_framebuffer 的调用。
// 名称：do_remove_conflicting_framebuffers
// 地址：0xc054ad1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_remove_conflicting_framebuffers(uint *param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uStack_34;

  piVar6 = (int *)&UNK_c0800bd8;
  do {
    piVar6 = piVar6 + 1;
    iVar3 = *piVar6;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) << 0xc < 0)) {
      puVar8 = *(uint **)(iVar3 + 0x248);
      if ((param_1 != (uint *)0x0 && puVar8 != (uint *)0x0) && (uVar4 = *param_1, uVar4 != 0)) {
        uVar2 = *puVar8;
        puVar7 = param_1 + 1;
        uVar5 = 0;
        do {
          if (uVar2 != 0) {
            uVar4 = *puVar7;
            uStack_34 = 0;
            puVar1 = puVar8;
            do {
              printk(&DAT_c0763690,puVar1,puVar1[1],0,puVar1[2],0,uVar4,0,puVar7[1],0);
              uVar4 = *puVar7;
              uVar2 = puVar1[1];
              if ((uVar2 == uVar4) || ((uVar4 < uVar2 && (uVar2 < puVar7[1] + uVar4))))
              goto LAB_c054addc;
              puVar1 = puVar1 + 2;
              uVar2 = *puVar8;
              uStack_34 = uStack_34 + 1;
            } while (uStack_34 < uVar2);
            uVar4 = *param_1;
          }
          uVar5 = uVar5 + 1;
          puVar7 = puVar7 + 2;
        } while (uVar5 < uVar4);
      }
      if (puVar8 == (uint *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = param_3 & 1;
      }
      if (((uVar4 != 0) && (*puVar8 != 0)) && (puVar8[1] == 0xa0000)) {
LAB_c054addc:
        printk(&DAT_c07636c4,param_2,*piVar6 + 0xc4);
        iVar3 = do_unregister_framebuffer(*piVar6);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    if (piVar6 == (int *)&UNK_c0800c58) {
      return 0;
    }
  } while( true );
}
