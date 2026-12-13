// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00347498
// 地址：0x347498
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00347498(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  short *psVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;

  if (0 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(**(undefined4 **)(unaff_r4 + -0xe520000),0xfc2474b8,0x918474a9);
  }
  iVar1 = FUN_00327eec();
  if ((iVar1 == 0x8206) || (iVar1 = FUN_00327eec(), iVar1 == 0x8207)) {
    iVar4 = _DAT_f5ae74e6;
    uVar7 = 0;
    iVar1 = _DAT_f5ae74e6;
    while (psVar5 = (short *)(iVar1 + 6), uVar7 < *(ushort *)(iVar4 + 4)) {
      iVar2 = FUN_00327ef0();
      if ((iVar2 == 0x8206) || (iVar2 = FUN_00327ef0(), iVar2 == 0x8207)) {
        if (*psVar5 == 0x30) {
          puVar6 = (undefined1 *)(iVar1 + 9);
          goto LAB_0034752a;
        }
      }
      else {
        iVar2 = FUN_00327eec();
        if (iVar2 == 0x8205) {
          if (*psVar5 == 0x44) {
            puVar6 = (undefined1 *)(iVar1 + 9);
            goto LAB_0034752a;
          }
        }
        else if (*psVar5 == 0x3c) {
          puVar6 = (undefined1 *)(iVar1 + 9);
          goto LAB_0034752a;
        }
      }
      uVar7 = *(byte *)(iVar1 + 8) + uVar7 + 3 & 0xffff;
      iVar1 = iVar4 + uVar7;
    }
    puVar6 = (undefined1 *)0x0;
LAB_0034752a:
    if (puVar6 == (undefined1 *)0x0) {
      iVar1 = FUN_00327b48();
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r4 + -0xe520000),0xfada761c,0x97a0760d);
      }
    }
    else {
      uStack00000014 = 0;
      in_stack_00000018 = 0;
      in_stack_0000001c = 0;
      in_stack_00000020 = 0;
      in_stack_00000024 = 0;
      iVar1 = FUN_00327cdc();
      if (((((iVar1 == 0xb7) || (iVar1 = FUN_00327eec(), iVar1 == 0x8207)) ||
           (iVar1 = FUN_00327cdc(), iVar1 == 0xb4)) ||
          ((iVar1 = FUN_00327cdc(), iVar1 == 0xb5 || (iVar1 = FUN_00327cdc(), iVar1 == 0xb1)))) ||
         (iVar1 = FUN_00327cdc(), iVar1 == 0xa0)) {
        puVar3 = (undefined4 *)FUN_00327fe8();
        *puVar6 = *(undefined1 *)((int)puVar3 + 5);
        puVar6[1] = *(undefined1 *)(puVar3 + 1);
        puVar6[2] = *(undefined1 *)((int)puVar3 + 3);
        puVar6[3] = *(undefined1 *)((int)puVar3 + 2);
        puVar6[4] = *(undefined1 *)((int)puVar3 + 1);
        puVar6[5] = *(undefined1 *)puVar3;
        for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
          FUN_0032846c((int)&uStack00000014 + iVar1 * 2,0xf5ae75a8,puVar6[iVar1]);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_00328094();
        for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
          puVar6[iVar1] = *(undefined1 *)((int)puVar3 + (5 - iVar1));
          FUN_0032846c((int)&uStack00000014 + iVar1 * 2,0xf58675c3);
        }
      }
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r4 + 0x640000e),0xfb0275f4,&uStack00000014,0xe8ee75e3);
      }
      _DAT_fb0275fe = *puVar3;
      _DAT_fb027602 = *(undefined2 *)(puVar3 + 1);
    }
  }
  iVar1 = _DAT_fada7636;
  iVar4 = FUN_00327764(_DAT_fada7636,*(undefined4 *)(unaff_r4 + -0x17a20000),8);
  if (iVar4 == 0) {
    iVar1 = FUN_00327764(_DAT_0528767a + -4 + iVar1,*(undefined4 *)(unaff_r4 + -0x17e20000),4);
    if (iVar1 == 0) {
      DAT_fa5a76d0 = 1;
      iVar1 = FUN_00327eec();
      if (((iVar1 != 0x8206) && (iVar1 = FUN_00327eec(), iVar1 != 0x8205)) &&
         (iVar1 = FUN_00327eec(), iVar1 != 0x8207)) {
        FUN_00327f7c();
      }
      _DAT_b2c276dc = 0xffffffff;
      FUN_00328004();
    }
    else {
      iVar1 = FUN_00327b44();
      if (0 < iVar1) {
        FUN_00328010(**(undefined4 **)(unaff_r4 + 0x664000f),0x977e7683,0xe852767c);
      }
      FUN_00327fac(_DAT_fa5a76aa);
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(**(undefined4 **)(unaff_r4 + 0x664000f),0x979a7643,0xe892763c);
    }
    FUN_00327fac(_DAT_fa9c766a);
  }
  return;
}
