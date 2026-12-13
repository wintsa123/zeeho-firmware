// 功能：功能未能确认；可见对 printk、down_killable 的调用。
// 名称：sp_chunk_free
// 地址：0xc0416750
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_chunk_free(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == 0) {
    printk(&DAT_c074ac2c,"sp_chunk_free");
    return;
  }
  if (_DAT_c08362c8 != 0) {
    iVar2 = down_killable(_DAT_c08362c8 + 0x30);
    if (iVar2 != 0) {
      printk(&DAT_c074aae4,"sp_chunk_free");
      return;
    }
    iVar2 = *_DAT_c08362c4;
    piVar1 = _DAT_c08362c4;
    while (iVar2 != 0) {
      if ((uint)(param_1 - piVar1[2]) < (uint)piVar1[1]) {
        if (piVar1 == (int *)0x0) {
          return;
        }
        dlRebase();
        iVar4 = *_DAT_c08362c4;
        iVar2 = 0;
        piVar1 = _DAT_c08362c4;
        goto joined_r0xc041678e;
      }
      piVar1 = piVar1 + 4;
      iVar2 = *piVar1;
    }
  }
  return;
joined_r0xc041678e:
  if (iVar4 == 0) {
    iVar2 = -1;
LAB_c04167a4:
    uVar3 = sp_get_devive_by_pool(iVar2);
    dlFree_cma(param_1,uVar3);
    up(_DAT_c08362c8 + 0x30);
    return;
  }
  if ((uint)(param_1 - piVar1[2]) < (uint)piVar1[1]) goto LAB_c04167a4;
  piVar1 = piVar1 + 4;
  iVar4 = *piVar1;
  iVar2 = iVar2 + 1;
  goto joined_r0xc041678e;
}
