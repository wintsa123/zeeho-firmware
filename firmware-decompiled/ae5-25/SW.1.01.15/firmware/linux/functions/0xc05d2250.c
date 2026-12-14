// 功能：configfs 创建函数目录项：解析“函数名.实例名”，调用 usb_get_function_instance 获取实例并设置 config_item 名称，执行实例 init 回调后挂入 gadget 函数链表。
// 名称：function_make
// 地址：0xc05d2250
// 组件：Linux
// 反编译器：Ghidra 12.2

uint function_make(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  char acStack_40 [44];

  iVar1 = snprintf(acStack_40,0x28,"%s",param_2);
  if (iVar1 < 0x28) {
    pcVar2 = strchr(acStack_40,0x2e);
    if (pcVar2 == (char *)0x0) {
      printk(&DAT_c0775dc0);
      uVar5 = 0xffffffea;
    }
    else {
      *pcVar2 = '\0';
      uVar5 = usb_get_function_instance(acStack_40);
      if (uVar5 < 0xfffff001) {
        uVar3 = config_item_set_name(uVar5,"%s",param_2);
        if ((uVar3 != 0) ||
           ((*(code **)(uVar5 + 0x5c) != (code *)0x0 &&
            (uVar3 = (**(code **)(uVar5 + 0x5c))(uVar5,pcVar2 + 1), uVar3 != 0)))) {
          usb_put_function_instance(uVar5);
          return uVar3;
        }
        mutex_lock(param_1 + 0x140);
        piVar4 = *(int **)(param_1 + 0x164);
        *(uint *)(param_1 + 0x164) = uVar5 + 0x50;
        *(int *)(uVar5 + 0x50) = param_1 + 0x160;
        *(int **)(uVar5 + 0x54) = piVar4;
        *piVar4 = uVar5 + 0x50;
        mutex_unlock(param_1 + 0x140);
      }
    }
  }
  else {
    uVar5 = 0xffffffdc;
  }
  return uVar5;
}
