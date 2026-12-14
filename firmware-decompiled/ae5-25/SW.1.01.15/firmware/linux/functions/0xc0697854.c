// 功能：执行 unix 套接字垃圾回收：标记不可达的 inflight socket、释放超时未取走的 skb 并唤醒等待者。
// 名称：unix_gc
// 地址：0xc0697854
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_gc(void)

{
  code *pcVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  int ******ppppppiVar4;
  int *******pppppppiVar5;
  int *******pppppppiVar6;
  int ******ppppppiVar7;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;
  int *******pppppppiStack_28;
  int iStack_24;

  if (DAT_c084ead0 == '\0') {
    DAT_c084ead0 = 1;
    pppppppiVar3 = (int *******)*DAT_c0832724;
    pppppppiVar6 = DAT_c0832724;
    pppppppiVar5 = DAT_c083271c;
    while (pppppppiVar2 = pppppppiVar3, DAT_c083271c = pppppppiVar5,
          pppppppiStack_34 = (int *******)&pppppppiStack_34,
          pppppppiStack_30 = (int *******)&pppppppiStack_34,
          (int ********)pppppppiVar6 != &DAT_c0832724) {
      ppppppiVar4 = pppppppiVar6[2];
      if (((int)ppppppiVar4 < 1) || ((int)pppppppiVar6[-0x1b][4][6] < (int)ppppppiVar4))
      goto LAB_c0697994;
      if (ppppppiVar4 == (int ******)pppppppiVar6[-0x1b][4][6]) {
        ppppppiVar7 = *pppppppiVar6;
        ppppppiVar4 = pppppppiVar6[1];
        ppppppiVar7[1] = (int *****)ppppppiVar4;
        *ppppppiVar4 = (int *****)ppppppiVar7;
        pppppppiVar5 = DAT_c0832720;
        *pppppppiVar6 = (int ******)&DAT_c083271c;
        pppppppiVar3 = pppppppiVar6;
        pppppppiVar6[1] = (int ******)DAT_c0832720;
        DAT_c0832720 = pppppppiVar3;
        *pppppppiVar5 = (int ******)pppppppiVar6;
        pppppppiVar6[4] = (int ******)((uint)pppppppiVar6[4] | 3);
      }
      pppppppiVar3 = (int *******)*pppppppiVar2;
      pppppppiVar6 = pppppppiVar2;
      pppppppiVar5 = DAT_c083271c;
    }
    pppppppiStack_3c = pppppppiVar5;
    if ((int ********)pppppppiVar5 != &DAT_c083271c) {
      do {
        scan_children(pppppppiVar5 + -0x7c,0xc06975f5,0);
        pppppppiVar5 = (int *******)*pppppppiVar5;
      } while ((int ********)pppppppiVar5 != &DAT_c083271c);
      pppppppiStack_3c = DAT_c083271c;
    }
    pppppppiStack_3c[1] = (int ******)&pppppppiStack_3c;
    pppppppiStack_38 = (int *******)&DAT_c083271c;
    DAT_c083271c = (int *******)&pppppppiStack_3c;
    while ((int ********)pppppppiStack_3c != &DAT_c083271c) {
      pppppppiStack_3c[1] = (int ******)pppppppiStack_38;
      pppppppiVar5 = pppppppiStack_3c + -0x7c;
      *pppppppiStack_38 = (int ******)pppppppiStack_3c;
      pppppppiVar6 = (int *******)*pppppppiStack_3c;
      pppppppiVar6[1] = (int ******)&pppppppiStack_3c;
      *pppppppiStack_3c = (int ******)&pppppppiStack_3c;
      pppppppiStack_38 = pppppppiStack_3c;
      if (0 < (int)pppppppiStack_3c[2]) {
        ppppppiVar7 = *pppppppiStack_3c;
        ppppppiVar4 = pppppppiStack_3c[1];
        ppppppiVar7[1] = (int *****)ppppppiVar4;
        *ppppppiVar4 = (int *****)ppppppiVar7;
        *pppppppiStack_3c = (int ******)&pppppppiStack_34;
        pppppppiStack_3c[1] = (int ******)pppppppiStack_30;
        pppppppiVar3 = pppppppiStack_3c;
        *pppppppiStack_30 = (int ******)pppppppiStack_3c;
        pppppppiStack_30 = pppppppiVar3;
        pppppppiStack_3c[4] = (int ******)((uint)pppppppiStack_3c[4] & 0xfffffffd);
        pppppppiStack_3c = pppppppiVar6;
        scan_children(pppppppiVar5,0xc069762d,0);
        pppppppiVar6 = pppppppiStack_3c;
      }
      pppppppiStack_3c = pppppppiVar6;
    }
    DAT_c0832720 = pppppppiStack_38;
    *pppppppiStack_38 = (int ******)&DAT_c083271c;
    pppppppiStack_3c = (int *******)0x100;
    pppppppiStack_38 = (int *******)0x200;
    iStack_24 = 0;
    pppppppiVar6 = DAT_c083271c;
    pppppppiStack_2c = (int *******)&pppppppiStack_2c;
    pppppppiStack_28 = (int *******)&pppppppiStack_2c;
    if ((int ********)DAT_c083271c != &DAT_c083271c) {
      do {
        scan_children(pppppppiVar6 + -0x7c,0xc0697611,&pppppppiStack_2c);
        pppppppiVar6 = (int *******)*pppppppiVar6;
      } while ((int ********)pppppppiVar6 != &DAT_c083271c);
    }
    while (pppppppiVar3 = pppppppiStack_34, pppppppiVar6 = pppppppiStack_2c,
          pppppppiVar5 = pppppppiStack_28, &pppppppiStack_34 != (int ********)pppppppiStack_34) {
      ppppppiVar4 = *pppppppiStack_34;
      ppppppiVar7 = pppppppiStack_34[1];
      pppppppiStack_34[4] = (int ******)((uint)pppppppiStack_34[4] & 0xfffffffe);
      ppppppiVar4[1] = (int *****)ppppppiVar7;
      *ppppppiVar7 = (int *****)ppppppiVar4;
      pppppppiVar6 = DAT_c0832728;
      DAT_c0832728 = pppppppiStack_34;
      *pppppppiStack_34 = (int ******)&DAT_c0832724;
      pppppppiVar3[1] = (int ******)pppppppiVar6;
      *pppppppiVar6 = (int ******)pppppppiVar3;
    }
    while ((pppppppiStack_2c = pppppppiVar6, pppppppiStack_28 = pppppppiVar5,
           (int ********)pppppppiVar6 != &pppppppiStack_2c && (pppppppiVar6 != (int *******)0x0))) {
      ppppppiVar4 = *pppppppiVar6;
      ppppppiVar7 = pppppppiVar6[1];
      *pppppppiVar6 = (int ******)0x0;
      pppppppiVar6[1] = (int ******)0x0;
      ppppppiVar4[1] = (int *****)ppppppiVar7;
      *ppppppiVar7 = (int *****)ppppppiVar4;
      iStack_24 = iStack_24 + -1;
      kfree_skb();
      pppppppiVar6 = pppppppiStack_2c;
      pppppppiVar5 = pppppppiStack_28;
    }
    if ((int ********)DAT_c083271c != &DAT_c083271c) {
LAB_c0697994:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0697994);
      (*pcVar1)();
    }
    DAT_c084ead0 = '\0';
    __wake_up(&DAT_c083272c,3,1);
  }
  return;
}
