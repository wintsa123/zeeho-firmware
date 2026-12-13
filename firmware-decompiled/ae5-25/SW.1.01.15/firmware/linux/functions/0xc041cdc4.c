// 功能：功能未能确认；可见对 alloc_chrdev_region、printk 的调用。
// 名称：sp_meminfo_init
// 地址：0xc041cdc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_meminfo_init(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_14;

  iVar2 = alloc_chrdev_region(&uStack_14,0,1,"mem_info");
  if (iVar2 < 0) {
    printk("can\'t alloc chrdev\n");
    return iVar2;
  }
  _DAT_c0837b60 = uStack_14 & 0xfffff;
  _DAT_c0837b5c = uStack_14 >> 0x14;
  printk("register chrdev(%d,%d)\n");
  _DAT_c0837b64 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (_DAT_c0837b64 == 0) {
    printk("kmalloc failed\n");
  }
  else {
    cdev_init(_DAT_c0837b64,&DAT_c08067b0);
    iVar2 = _DAT_c0837b64;
    uVar1 = _DAT_c0837b60;
    uVar3 = _DAT_c0837b5c;
    *(undefined4 *)(_DAT_c0837b64 + 0x24) = 0;
    iVar2 = cdev_add(iVar2,uVar1 | uVar3 << 0x14,1);
    if (iVar2 < 0) {
      printk("add chr dev failed\n");
    }
    else {
      _DAT_c0837b68 = __class_create(0,"mem_info",&DAT_c0837b68);
      if (_DAT_c0837b68 < 0xfffff001) {
        uVar3 = device_create(_DAT_c0837b68,0,uStack_14,0,"mem_info");
        if (uVar3 < 0xfffff001) {
          return 0;
        }
        printk("create dev device failed\n");
        class_destroy(_DAT_c0837b68);
      }
      else {
        printk("create dev class failed\n");
      }
    }
  }
  if (_DAT_c0837b64 == 0) {
    return 0;
  }
  kfree();
  _DAT_c0837b64 = 0;
  return 0;
}
