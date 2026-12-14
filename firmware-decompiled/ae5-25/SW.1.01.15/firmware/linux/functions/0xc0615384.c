// 功能：绑定 Android Accessory gadget function：首次分配字符串 ID，填充 function 结构的名称、接口与操作回调（open/read/write/...），调用 usb_add_function 加入配置。
// 名称：accessory_function_bind_config
// 地址：0xc0615384
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void accessory_function_bind_config(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = _DAT_c084a940;
  printk(&DAT_c07780f8);
  if (DAT_c082a744 == '\0') {
    iVar2 = usb_string_id(*(undefined4 *)(param_2 + 0x1c));
    if (iVar2 < 0) {
      return;
    }
    DAT_c082a744 = (char)iVar2;
    DAT_c082a75c = DAT_c082a744;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  *puVar1 = "accessory";
  puVar1[0x1b] = uVar3;
  puVar1[2] = &DAT_c082a768;
  puVar1[1] = &DAT_c082a760;
  puVar1[9] = 0xc05e1095;
  puVar1[10] = 0xc05dfc0d;
  puVar1[3] = &DAT_c082a778;
  puVar1[0xd] = 0xc05e0245;
  puVar1[0xf] = 0xc05dbe15;
  usb_add_function(param_2,puVar1);
  return;
}
