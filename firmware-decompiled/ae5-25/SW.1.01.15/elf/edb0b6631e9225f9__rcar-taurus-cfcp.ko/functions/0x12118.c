// 功能：实现 cfcp_transmission_write：设置、写入或发送数据；调用 memset、get_field_length、construct_one_frame、printk、memcpy，使用字符串 "cfcp_transmission_write"，根据条件分支处理，包含循环遍历。
// 名称：cfcp_transmission_write
// 地址：0x12118
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
cfcp_transmission_write(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t *psVar6;
  size_t local_82c;
  size_t local_828;
  undefined1 auStack_824 [1020];
  char local_428 [1028];

  uVar5 = 0;
  local_828 = 0;
  memset(auStack_824,0,0x3fc);
  local_82c = 0;
  uVar2 = get_field_length(0);
  iVar3 = construct_one_frame(param_2 + 1,(void *)(param_1 + 0x854),&local_82c,*param_2,param_4);
  sVar1 = local_82c;
  if (iVar3 == 0) {
    printk(&_LC6,"cfcp_transmission_write",0x4c);
    uVar4 = 0xffffffea;
  }
  else {
    local_828 = local_82c;
    memcpy(auStack_824,(void *)(param_1 + 0x854),local_82c);
    if (g_change_data_print != 0) {
      if (sVar1 * 3 + 0x1d < 0x401) {
        builtin_strncpy(local_428,"enqueue app data:",0x12);
        if (local_82c != 0xfffffffc) {
          iVar3 = 0x11;
          psVar6 = &local_828;
          do {
            uVar5 = uVar5 + 1;
            sprintf(local_428 + iVar3,"%02x ",(uint)(byte)*psVar6);
            iVar3 = iVar3 + 3;
            psVar6 = (size_t *)((int)psVar6 + 1);
          } while (uVar5 < local_82c + 4);
        }
        printk(&_LC9,local_428);
      }
      else {
        printk(&_LC10);
      }
    }
    iVar3 = cfcp_enqueue_addr_fifo(param_1 + 0x54,param_1 + 0x14cc,&local_828,local_82c + 4);
    if (iVar3 < 0) {
      printk(&_LC11,"cfcp_transmission_write",0x5b);
      uVar4 = 0xffffffea;
    }
    else {
      iVar3 = is_need_ack(auStack_824[uVar2 & 0xffff]);
      if ((iVar3 != 0) && (g_is_use_ack != 0)) {
        cfcp_wait_ack_add_frame(param_1 + 0x1454,&local_828,local_82c + 4);
      }
      __memzero(&local_828,0x400);
      uVar4 = 0;
    }
  }
  return uVar4;
}
