// 功能：NCM 功能配置绑定：检查 gadget 速度能力后分配 ncm_dev 结构；若传入主机 MAC，则通过 usb_string_id 分配字符串 ID 并用 snprintf %02X%02X%02X%02X%02X%02X 生成 MAC 字符串写入 iMAC 描述符，随后调用 usb_add_function 把 NCM 功能挂入配置；失败时 kfree 并打印 ncm_bind_config 错误，返回错误码。
// 名称：ncm_bind_config
// 地址：0xc05e13e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ncm_bind_config(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((int)((uint)*(byte *)(**(int **)(param_1 + 0x1c) + 0x181) << 0x1e) < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    if (param_2 != (byte *)0x0) {
      if (DAT_c082a7d4 == '\0') {
        iVar1 = usb_string_id();
        if (iVar1 < 0) {
          printk(&DAT_c0779b18,"ncm_bind_config",0x74a,iVar1);
          return iVar1;
        }
        DAT_c082a7d4 = (char)iVar1;
        DAT_c082ad88 = DAT_c082a7d4;
        iVar1 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
        if (iVar1 < 0) {
          printk(&DAT_c0779b18,"ncm_bind_config",0x753,iVar1);
          return iVar1;
        }
        DAT_c082a7e4 = (undefined1)iVar1;
        DAT_c082ad9c = DAT_c082a7e4;
        DAT_c082ada8 = DAT_c082a7e4;
        iVar1 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
        if (iVar1 < 0) {
          printk(&DAT_c0779b18,"ncm_bind_config",0x75d,iVar1);
          return iVar1;
        }
        DAT_c082a7dc = (undefined1)iVar1;
        DAT_c082b067 = DAT_c082a7dc;
        iVar1 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
        if (iVar1 < 0) {
          printk(&DAT_c0779b18,"ncm_bind_config",0x766,iVar1);
          return iVar1;
        }
        DAT_c082a7ec = (undefined1)iVar1;
        DAT_c082ad7f = DAT_c082a7ec;
        DAT_c082a7f4 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
        DAT_c082ad74 = DAT_c082a7f4;
      }
      puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (puVar2 == (undefined4 *)0x0) {
        printk(&DAT_c0779b44,"ncm_bind_config",0x774);
        return -0xc;
      }
      snprintf((char *)((int)puVar2 + 0xa2),0xe,"%02X%02X%02X%02X%02X%02X",(uint)*param_2,
               (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5])
      ;
      puVar2[0x31] = &DAT_c06f252c;
      puVar2[0x21] = 0x4000;
      puVar2[0x33] = 0x304d434e;
      puVar2[1] = &DAT_c082b074;
      *puVar2 = "cdc_network";
      puVar2[9] = 0xc06159ed;
      puVar2[10] = 0xc05dcc7d;
      puVar2[0xd] = 0xc0615db5;
      puVar2[0xe] = 0xc05da195;
      puVar2[0x10] = 0xc05dbed9;
      puVar2[0xf] = 0xc05e183d;
      puVar2[0x24] = 0xc05dbb8d;
      puVar2[0x25] = 0xc05db591;
      *(undefined1 *)(puVar2 + 0x32) = 0;
      *(undefined2 *)((int)puVar2 + 0x7a) = 0xf;
      puVar2[0x1f] = 0;
      puVar2[0x22] = 0x1000;
      *(undefined1 *)(puVar2 + 0x20) = 1;
      *(undefined1 *)(puVar2 + 0x23) = 1;
      DAT_c082a7e0 = (char *)((int)puVar2 + 0xa2);
      iVar1 = usb_add_function(param_1,puVar2);
      if (iVar1 == 0) {
        return 0;
      }
      printk(&DAT_c0779b8c,"ncm_bind_config",0x791,iVar1);
      DAT_c082a7e0 = (char *)0x0;
      kfree(puVar2);
      return iVar1;
    }
  }
  printk(&DAT_c0779b00,"ncm_bind_config",0x73f,uVar3,param_2);
  return -0x16;
}
