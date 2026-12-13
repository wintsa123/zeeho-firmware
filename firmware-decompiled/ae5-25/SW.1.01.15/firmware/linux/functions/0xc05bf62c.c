// 功能：功能未能确认；USB 设备的创建路径（usb_create_shared_hcd），调用 __kmalloc、kmem_cache_alloc、__mutex_init。
// 名称：usb_create_shared_hcd
// 地址：0xc05bf62c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * usb_create_shared_hcd(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;

  piVar2 = (int *)__kmalloc(*(int *)(param_1 + 8) + 0x188,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_4 == 0) {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    piVar2[0x43] = iVar3;
    if (iVar3 == 0) goto LAB_c05bf83e;
    __mutex_init(iVar3,"hcd->address0_mutex",0xc084a0dc);
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    piVar2[0x44] = iVar3;
    if (iVar3 == 0) {
      kfree(piVar2[0x43]);
      kfree(piVar2);
      return (int *)0x0;
    }
    __mutex_init(iVar3,"hcd->bandwidth_mutex",0xc084a0dc);
    *(int **)(param_2 + 0x4c) = piVar2;
  }
  else {
    mutex_lock(&DAT_c0825178);
    iVar3 = *(int *)(param_4 + 0x10c);
    iVar5 = *(int *)(param_4 + 0x110);
    piVar2[0x46] = param_4;
    *(int *)(param_4 + 0x118) = param_4;
    piVar2[0x45] = param_4;
    *(int **)(param_4 + 0x114) = piVar2;
    piVar2[0x43] = iVar3;
    piVar2[0x44] = iVar5;
    mutex_unlock(&DAT_c0825178);
  }
  piVar2[0x13] = 1;
  __memzero(piVar2 + 9,0x10);
  piVar2[1] = -1;
  piVar2[5] = 1;
  piVar2[0xd] = 0;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  __mutex_init(piVar2 + 6,"&bus->devnum_next_mutex",0xc084a0dc);
  iVar3 = *(int *)(param_2 + 0xcc);
  *piVar2 = param_2;
  piVar2[2] = param_3;
  *(bool *)(piVar2 + 3) = iVar3 != 0;
  init_timer_key(piVar2 + 0x1c,0,0,0);
  uVar1 = _DAT_c08424ac;
  uVar4 = *(uint *)(param_1 + 0x10);
  pcVar6 = *(char **)(param_1 + 4);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "USB Host Controller";
  }
  piVar2[0x59] = 0;
  piVar2[0x5a] = 0;
  piVar2[0x14] = (int)pcVar6;
  piVar2[0x15] = uVar4 & 0x70;
  piVar2[0x1f] = -0x3fa40dd3;
  piVar2[0x26] = -0x3fa409db;
  *(undefined1 *)(piVar2 + 0x50) = 0;
  piVar2[0x20] = (int)piVar2;
  piVar2[0x27] = param_1;
  piVar2[0x23] = -0x20;
  piVar2[0x24] = (int)(piVar2 + 0x24);
  piVar2[0x25] = (int)(piVar2 + 0x24);
  iVar3 = kmem_cache_alloc(uVar1,0x24000c0);
  piVar2[0x55] = iVar3;
  if (iVar3 != 0) {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    piVar2[0x58] = iVar3;
    if (iVar3 != 0) {
      iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      piVar2[0x56] = iVar3;
      if (iVar3 == 0) {
        iVar3 = piVar2[0x58];
      }
      else {
        iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        piVar2[0x57] = iVar3;
        if (iVar3 != 0) {
          *(undefined1 *)piVar2[0x55] = 0;
          *(undefined4 *)piVar2[0x56] = 0;
          *(undefined4 *)piVar2[0x57] = 0;
          *(undefined4 *)piVar2[0x58] = 0;
          *(undefined1 *)(piVar2[0x55] + 1) = 0;
          *(undefined4 *)(piVar2[0x56] + 4) = 0;
          *(undefined4 *)(piVar2[0x57] + 4) = 0;
          *(undefined4 *)(piVar2[0x58] + 4) = 0;
          return piVar2;
        }
        if (piVar2[0x58] != 0) {
          kfree();
        }
        iVar3 = piVar2[0x56];
      }
      if (iVar3 != 0) {
        kfree();
      }
    }
  }
LAB_c05bf83e:
  kfree(piVar2);
  return (int *)0x0;
}
