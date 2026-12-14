// 功能：向 USB 复合设备注册 eap_ean 接口：分配 USB 字符串 ID，建立 ean 字符设备和工作队列 eap_dev，初始化读写链表与等待队列，挂接功能回调并 usb_add_function。
// 名称：ean_bind_config
// 地址：0xc05e24c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ean_bind_config(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint auStack_24 [2];

  cVar1 = DAT_c082b10c;
  if (DAT_c082b10c == '\0') {
    iVar3 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 < 0) {
      return iVar3;
    }
    DAT_c082ae90 = (char)iVar3;
    DAT_c082ae9c = DAT_c082ae90;
    DAT_c082b10c = DAT_c082ae90;
    iVar3 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 < 0) {
      DAT_c082b10c = cVar1;
      return iVar3;
    }
    DAT_c082ae7c = (undefined1)iVar3;
    DAT_c082b114 = DAT_c082ae7c;
  }
  puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar4 == (undefined4 *)0x0) {
    iVar3 = -0xc;
  }
  else {
    *puVar4 = "eap_ean";
    puVar4[9] = 0xc05dfa55;
    puVar4[1] = &DAT_c082b124;
    puVar4[10] = 0xc05ddd6d;
    puVar4[0xd] = 0xc05e23d9;
    puVar4[0xe] = 0xc05da205;
    puVar4[0x10] = 0xc05da1d1;
    puVar4[0xf] = 0xc05e2915;
    _DAT_c084a808 = puVar4;
    iVar3 = alloc_chrdev_region(auStack_24,0,1,"ean");
    if (iVar3 < 0) {
      printk(&DAT_c077a058,DAT_c082aff4);
    }
    else {
      DAT_c082aff4 = auStack_24[0] >> 0x14;
      _DAT_c084aa18 = auStack_24[0] & 0xfffff;
      cdev_init(0xc084aa80,&DAT_c082b12c);
      _DAT_c084aaa4 = 0;
      _DAT_c084aaa8 = &DAT_c082b12c;
      iVar3 = cdev_add(0xc084aa80,auStack_24[0],1);
      if (iVar3 == 0) {
        iVar3 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"eap_dev");
        puVar4[0x56] = iVar3;
        puVar2 = _DAT_c084a808;
        if (iVar3 == 0) {
          printk(&DAT_c077a094);
          iVar3 = -0xc;
        }
        else {
          puVar4[0x52] = 0xffffffe0;
          puVar4[0x55] = 0xc05e02c9;
          puVar4[0x53] = puVar4 + 0x53;
          puVar4[0x54] = puVar4 + 0x53;
          __init_waitqueue_head(puVar2 + 0x57,"&(ean_p->read_queue)",&DAT_c084aabc);
          _DAT_c084a808[0x59] = 0;
          puVar4[0x48] = puVar4 + 0x48;
          puVar4[0x4a] = puVar4 + 0x4a;
          puVar4[0x49] = puVar4 + 0x48;
          puVar4[0x4c] = puVar4 + 0x4c;
          puVar4[0x4b] = puVar4 + 0x4a;
          puVar4[0x4d] = puVar4 + 0x4c;
          puVar4[0x4e] = puVar4 + 0x4e;
          puVar4[0x4f] = puVar4 + 0x4e;
          iVar3 = usb_add_function(param_1,puVar4);
          if (iVar3 == 0) {
            return 0;
          }
          destroy_workqueue(puVar4[0x56]);
          puVar4[0x56] = 0;
        }
        cdev_del(0xc084aa80);
      }
      else {
        printk(&DAT_c077a078,iVar3);
      }
      unregister_chrdev_region(auStack_24[0],1);
      DAT_c082aff4 = 0;
      _DAT_c084aa18 = 0;
    }
    kfree(puVar4);
    _DAT_c084a808 = (undefined4 *)0x0;
  }
  return iVar3;
}
