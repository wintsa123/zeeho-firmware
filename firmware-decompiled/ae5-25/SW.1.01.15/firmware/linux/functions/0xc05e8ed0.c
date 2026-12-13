// 功能：功能未能确认；可见对 input_allocate_device、printk 的调用。
// 名称：cfcp_keypad_probe
// 地址：0xc05e8ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cfcp_keypad_probe(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)input_allocate_device();
  _DAT_c084aae0 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    printk("CFCP_KEY:input_allocate_device failed.\n");
    uVar3 = 0xfffffff4;
  }
  else {
    *puVar1 = "cfcp-keypad";
    disableIRQinterrupts();
    puVar1[6] = puVar1[6] | 2;
    puVar1 = _DAT_c084aae0;
    mmioset(_DAT_c084aae0 + 7,0xff,0x5c);
    puVar1[0x1e] = 0x7fffffff;
    disableIRQinterrupts();
    puVar1[6] = puVar1[6] | 8;
    disableIRQinterrupts();
    _DAT_c084aae0[6] = _DAT_c084aae0[6] | 1;
    input_set_abs_params(_DAT_c084aae0,0,0,0,0,0);
    input_set_abs_params(_DAT_c084aae0,1,0,100,0,0);
    *(undefined2 *)((int)_DAT_c084aae0 + 0x2de) = 0x8000;
    iVar2 = input_register_device();
    if (iVar2 == 0) {
      iVar2 = sysfs_create_group(param_1 + 0x18,&DAT_c06f32b4);
      if (iVar2 != 0) {
        printk("sysfs_create_group create failed.\n");
      }
      printk("***cfcp_keypad_probe success***\n");
      uVar3 = 0;
    }
    else {
      printk("CFCP_KEY:input_register_device failed.\n");
      input_free_device(_DAT_c084aae0);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
