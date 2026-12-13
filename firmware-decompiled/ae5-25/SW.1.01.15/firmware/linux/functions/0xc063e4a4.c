// 功能：功能未能确认；可见对 __kmalloc、qdisc_create_dflt 的调用。
// 名称：mq_init
// 地址：0xc063e4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = **(int **)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x24) == -1) && (uVar1 = *(uint *)(iVar7 + 0x22c), 1 < uVar1)) {
    if (uVar1 >> 0x1e == 0) {
      uVar5 = 0;
      iVar3 = __kmalloc(uVar1 << 2,0x24080c0);
      *(int *)(param_1 + 0xc0) = iVar3;
      if (iVar3 != 0) {
        if (*(int *)(iVar7 + 0x22c) != 0) {
          uVar1 = uVar5;
          do {
            uVar6 = uVar1 + 1;
            iVar3 = *(int *)(iVar7 + 0x228) + uVar5;
            puVar4 = &DAT_c08016e0;
            if (uVar1 < *(uint *)(iVar7 + 0x230)) {
              puVar4 = DAT_c082f848;
            }
            uVar5 = uVar5 + 0x78;
            iVar3 = qdisc_create_dflt(iVar3,puVar4,
                                      uVar6 & 0xffff | *(uint *)(param_1 + 0x20) & 0xffff0000);
            if (iVar3 == 0) goto LAB_c063e552;
            *(int *)(*(int *)(param_1 + 0xc0) + uVar6 * 4 + -4) = iVar3;
            *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x50;
            uVar1 = uVar6;
          } while (uVar6 < *(uint *)(iVar7 + 0x22c));
        }
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
        return 0;
      }
LAB_c063e552:
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0xfffffff4;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
