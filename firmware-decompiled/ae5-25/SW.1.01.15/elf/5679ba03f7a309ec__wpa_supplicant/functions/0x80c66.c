// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f2a0、FUN_0007ed9c、FUN_000252ba、FUN_00024f7a、FUN_000204c8，使用字符串 "KaY: Create receive SA(an: %hhu lowest_pn: %u…"，并访问全局量 LAB_00080cc6，根据条件分支处理。
// 名称：FUN_00080c66
// 地址：0x80c66
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080c66(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  iVar2 = FUN_0007f2a0();
  if (iVar2 != 0) {
    puVar11 = (undefined4 *)0x0;
    for (puVar10 = *(undefined4 **)(iVar2 + 0xe4); puVar10 != (undefined4 *)(iVar2 + 0xe4);
        puVar10 = (undefined4 *)*puVar10) {
      iVar3 = FUN_0007ed9c(puVar10 + -0xb,param_2);
      if (iVar3 == 0) {
        *(undefined2 *)(puVar10 + -2) = 0;
      }
      else {
        *(undefined2 *)(puVar10 + -2) = 0x101;
        *(undefined1 *)(iVar2 + 0x129) = 1;
        puVar11 = puVar10 + -0xd;
      }
    }
    if (puVar11 != (undefined4 *)0x0) {
      puVar10 = *(undefined4 **)(iVar2 + 0xec);
LAB_00080cc6:
      if (puVar10 != (undefined4 *)(iVar2 + 0xec)) {
        do {
          cVar1 = *(char *)(puVar11 + 7);
          piVar6 = (int *)puVar10[2];
          while( true ) {
            if (puVar10 + 2 == piVar6) {
              iVar3 = FUN_000252ba(0x28);
              if (iVar3 != 0) {
                puVar11[0xc] = puVar11[0xc] + 1;
                *(undefined4 **)(iVar3 + 0x1c) = puVar10 + -5;
                *(undefined4 *)(iVar3 + 4) = 1;
                *(undefined4 *)(iVar3 + 8) = 1;
                *(undefined4 **)(iVar3 + 0x18) = puVar11;
                *(char *)(iVar3 + 0xc) = cVar1;
                FUN_00024f7a(iVar3 + 0x10);
                iVar4 = puVar10[2];
                *(undefined1 *)(iVar3 + 1) = 0;
                *(int *)(iVar3 + 0x20) = iVar4;
                *(undefined4 **)(iVar3 + 0x24) = puVar10 + 2;
                *(int *)(iVar4 + 4) = iVar3 + 0x20;
                puVar10[2] = iVar3 + 0x20;
                FUN_000204c8(2,"KaY: Create receive SA(an: %hhu lowest_pn: %u) of SC",cVar1,1);
                FUN_00082478(param_1,iVar3);
                puVar10 = (undefined4 *)*puVar10;
                goto LAB_00080cc6;
              }
              pcVar8 = "ieee802_1x_kay_init_receive_sa";
              goto LAB_00080cf0;
            }
            if (*(char *)(piVar6 + -5) == cVar1) break;
            piVar6 = (int *)*piVar6;
          }
          FUN_0007f2f2(param_1);
        } while( true );
      }
LAB_00080db8:
      iVar3 = *(int *)(iVar2 + 0xf4);
      cVar1 = *(char *)(puVar11 + 7);
      puVar10 = (undefined4 *)(iVar3 + 0x20);
      puVar7 = (undefined4 *)*puVar10;
      do {
        if (puVar10 == puVar7) {
          iVar2 = puVar11[10];
          if (iVar2 == 0) {
            iVar2 = 1;
          }
          *(undefined2 *)(puVar11 + 0xb) = 0x101;
          puVar5 = (undefined1 *)FUN_000252ba(0x24);
          if (puVar5 != (undefined1 *)0x0) {
            iVar4 = puVar11[6];
            puVar5[0x11] = cVar1;
            iVar9 = puVar11[0xc];
            puVar5[0x12] = iVar4 - 1U < 3;
            puVar11[0xc] = iVar9 + 1;
            *(undefined4 **)(puVar5 + 0x14) = puVar11;
            *(int *)(puVar5 + 4) = iVar2;
            *(int *)(puVar5 + 0x18) = iVar3;
            FUN_00024f7a(puVar5 + 8);
            iVar4 = *(int *)(iVar3 + 0x20);
            *puVar5 = 0;
            *(int *)(puVar5 + 0x1c) = iVar4;
            *(undefined4 **)(puVar5 + 0x20) = puVar10;
            *(undefined1 **)(iVar4 + 4) = puVar5 + 0x1c;
            *(undefined1 **)(iVar3 + 0x20) = puVar5 + 0x1c;
            FUN_000204c8(2,"KaY: Create transmit SA(an: %hhu, next_pn: %u) of SC",cVar1,iVar2);
            FUN_000825f8(param_1,puVar5);
            return 0;
          }
          pcVar8 = "ieee802_1x_kay_init_transmit_sa";
LAB_00080cf0:
          FUN_000204c8(5,"%s: out of memory",pcVar8);
          return 0xffffffff;
        }
        if (*(char *)((int)puVar7 + -0xb) == cVar1) goto LAB_00080db2;
        puVar7 = (undefined4 *)*puVar7;
      } while( true );
    }
    FUN_000204c8(5,"KaY: lki related sak not found");
  }
  return 0xffffffff;
LAB_00080db2:
  FUN_0007f330(param_1);
  goto LAB_00080db8;
}
