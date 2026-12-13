// 功能：功能未能确认；可见对 disableIRQinterrupts、kmem_cache_alloc 的调用。
// 名称：ean_write
// 地址：0xc05dfd90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ean_write(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_a0 [128];

  if (*(char *)(_DAT_c084a808 + 0x75) == '\0') {
    uVar4 = 0xffffffed;
  }
  else {
    uVar4 = 0;
    if (*(char *)(_DAT_c084a808 + 0x168) != '\0') {
      disableIRQinterrupts();
      if (_DAT_c084a808 + 0x120 == *(int *)(_DAT_c084a808 + 0x120)) {
        uVar4 = 0xfffffff4;
      }
      else {
        piVar5 = *(int **)(_DAT_c084a808 + 0x120);
        iVar2 = *piVar5;
        piVar3 = (int *)piVar5[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar5 = (int)piVar5;
        piVar5[1] = (int)piVar5;
        iVar2 = piVar5[-9];
        if (iVar2 == 0) {
          iVar2 = kmem_cache_alloc(_DAT_c08424c0,0x2080020);
          piVar5[-9] = iVar2;
          if (iVar2 == 0) {
            return 0xfffffff4;
          }
        }
        if (0x7ff < param_3) {
          param_3 = 0x800;
        }
        uVar4 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
        if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar1 = arm_copy_from_user(iVar2,param_2,param_3);
        }
        else {
          uVar1 = param_3;
        }
        if (uVar1 == 0) {
          piVar5[-8] = param_3;
          piVar5[-2] = -0x3fa25e1f;
          if ((param_3 & 0x1ff) == 0) {
            *(byte *)((int)piVar5 + -10) = *(byte *)((int)piVar5 + -10) | 2;
          }
          iVar2 = usb_ep_queue(*(undefined4 *)(_DAT_c084a808 + 0x140),piVar5 + -9,0x2080020);
          uVar4 = param_3;
          if (iVar2 != 0) {
            printk(&DAT_c0779408);
          }
        }
        else {
          uVar4 = 0xfffffff2;
          __memzero(iVar2 + (param_3 - uVar1),uVar1);
        }
      }
    }
  }
  return uVar4;
}
