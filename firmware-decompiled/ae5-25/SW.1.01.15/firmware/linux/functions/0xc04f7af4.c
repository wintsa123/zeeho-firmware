// 功能：功能未能确认；可见对 kfree、software_udf 的调用。
// 名称：yaffs_deinit_raw_tnodes_and_objs
// 地址：0xc04f7af4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_deinit_raw_tnodes_and_objs(int param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  puVar3 = *(undefined4 **)(param_1 + 0x15c);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar3[3];
    while (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      kfree(piVar2[1]);
      kfree(puVar3[3]);
      puVar3[3] = iVar4;
      piVar2 = (int *)iVar4;
    }
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    iVar4 = *(int *)(param_1 + 0x15c);
    if (iVar4 != 0) {
      piVar2 = (int *)*(int *)(iVar4 + 0x20);
      while (piVar2 != (int *)0x0) {
        iVar5 = *piVar2;
        kfree(piVar2[1]);
        kfree(*(undefined4 *)(iVar4 + 0x20));
        *(int *)(iVar4 + 0x20) = iVar5;
        piVar2 = (int *)iVar5;
      }
      *(int *)(iVar4 + 0x14) = iVar4 + 0x14;
      *(int *)(iVar4 + 0x18) = iVar4 + 0x14;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      kfree(*(undefined4 *)(param_1 + 0x15c));
      *(undefined4 *)(param_1 + 0x15c) = 0;
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f7b5e);
  (*pcVar1)();
}
