// 功能：ADB 功能绑定：保存 gadget 配置指针到附加数据，usb_interface_id 申请接口号写入 DAT_c082affa；记录日志并用 usb_ep_autoconfig_ss 为 IN/OUT 批量端点自动配置、写端点描述符，分配 ADB 设备结构和端点请求资源；失败时释放已分配请求/缓冲并打印失败信息，返回错误码。
// 名称：adb_function_bind
// 地址：0xc05e0e78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int adb_function_bind(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;

  piVar4 = *(int **)(param_1 + 0x1c);
  param_2[0x1b] = piVar4;
  dev_printk(&DAT_c0753818,*piVar4 + 0x38,"adb_function_bind dev: %p\n",param_2);
  iVar1 = usb_interface_id(param_1,param_2);
  if (-1 < iVar1) {
    piVar5 = (int *)param_2[0x1b];
    DAT_c082affa = (undefined1)iVar1;
    dev_printk(&DAT_c0753818,*piVar5 + 0x38,"create_bulk_endpoints dev: %p\n",param_2);
    puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar5,&DAT_c082b004,0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x13;
      dev_printk(&DAT_c0753818,*piVar5 + 0x38,"usb_ep_autoconfig for ep_in failed\n");
    }
    else {
      dev_printk(&DAT_c0753818,*piVar5 + 0x38,"usb_ep_autoconfig for ep_in got %s\n",puVar2[1]);
      *puVar2 = param_2;
      param_2[0x1c] = puVar2;
      puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar5,&DAT_c082b010,0);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = -0x13;
        dev_printk(&DAT_c0753818,*piVar5 + 0x38,"usb_ep_autoconfig for ep_out failed\n");
      }
      else {
        dev_printk(&DAT_c0753818,*piVar5 + 0x38,"usb_ep_autoconfig for adb ep_out got %s\n",
                   puVar2[1]);
        *puVar2 = param_2;
        param_2[0x1d] = puVar2;
        piVar5 = (int *)usb_ep_alloc_request(puVar2,0x24000c0);
        if (piVar5 != (int *)0x0) {
          iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
          *piVar5 = iVar1;
          if (iVar1 == 0) {
            usb_ep_free_request(puVar2,piVar5);
          }
          else {
            iVar1 = 4;
            piVar5[7] = -0x3fa251a3;
            param_2[0x29] = piVar5;
            while( true ) {
              uVar6 = param_2[0x1c];
              piVar5 = (int *)usb_ep_alloc_request(uVar6,0x24000c0);
              if (piVar5 == (int *)0x0) break;
              iVar3 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
              *piVar5 = iVar3;
              if (iVar3 == 0) {
                usb_ep_free_request(uVar6,piVar5);
                break;
              }
              piVar5[7] = -0x3fa2517f;
              disableIRQinterrupts();
              puVar2 = (undefined4 *)param_2[0x24];
              param_2[0x24] = piVar5 + 9;
              piVar5[9] = (int)(param_2 + 0x23);
              piVar5[10] = (int)puVar2;
              *puVar2 = piVar5 + 9;
              iVar1 = iVar1 + -1;
              if (iVar1 == 0) {
                DAT_c082b01e = 0x80;
                DAT_c082b02a = 0;
                dev_printk(&DAT_c0753818,*piVar4 + 0x38,"%s speed %s: IN/%s, OUT/%s\n",&DAT_c07792ac
                           ,*param_2,*(undefined4 *)(param_2[0x1c] + 4),
                           *(undefined4 *)(param_2[0x1d] + 4));
                return 0;
              }
            }
          }
        }
        printk(&DAT_c0779a40);
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}
