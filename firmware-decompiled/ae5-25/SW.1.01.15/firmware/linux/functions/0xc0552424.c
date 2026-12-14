// 功能：分配 tty_driver 结构：校验 lines 与 flags，kmem_cache_alloc 分配并初始化 magic 0x5402、引用计数、name/ops，按需分配 ttys/termios/ports 数组
// 名称：__tty_alloc_driver
// 地址：0xc0552424
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __tty_alloc_driver(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (((uint)(1 < param_1) & param_3 >> 7) != 0)) {
    return (undefined4 *)&DAT_ffffffea;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffff4;
  }
  *puVar1 = 0x5402;
  puVar1[9] = param_1;
  puVar1[3] = param_2;
  puVar1[0x16] = param_3;
  puVar1[1] = 1;
  if ((param_3 & 0x10) == 0) {
    if (param_1 >> 0x1e != 0) {
      puVar1[0x19] = 0;
      puVar1[0x1b] = 0;
      uVar2 = puVar1[0x1a];
      goto LAB_c05524cc;
    }
    uVar2 = __kmalloc(param_1 << 2,0x24080c0);
    puVar1[0x19] = uVar2;
    iVar3 = __kmalloc(param_1 << 2,0x24080c0);
    puVar1[0x1b] = iVar3;
    if (iVar3 != 0 && puVar1[0x19] != 0) {
      if ((int)(param_3 << 0x19) < 0) goto LAB_c0552506;
      goto LAB_c05524a6;
    }
  }
  else {
    if ((param_3 & 0x40) == 0) {
      if (param_1 >> 0x1e != 0) {
        puVar1[0x1a] = 0;
        uVar2 = 0;
        goto LAB_c05524cc;
      }
LAB_c05524a6:
      iVar3 = param_1 << 2;
      iVar4 = __kmalloc(iVar3,0x24080c0);
      puVar1[0x1a] = iVar4;
      uVar2 = 0;
      if (iVar4 == 0) goto LAB_c05524cc;
    }
    else {
LAB_c0552506:
      iVar3 = 4;
    }
    iVar3 = __kmalloc(iVar3,0x24080c0);
    puVar1[2] = iVar3;
    if (iVar3 != 0) {
      return puVar1;
    }
  }
  uVar2 = puVar1[0x1a];
LAB_c05524cc:
  kfree(uVar2);
  kfree(puVar1[0x19]);
  kfree(puVar1[0x1b]);
  kfree(puVar1[2]);
  kfree(puVar1);
  return (undefined4 *)&DAT_fffffff4;
}
