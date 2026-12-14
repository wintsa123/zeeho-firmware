// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_fields_length、get_field_length、__memzero、set_field_ACK、set_field_is_response，使用字符串 "cfcp_ack_send_creat_enqueue_fifo"，并访问全局量 DAT_000196d0，根据条件分支处理。
// 名称：FUN_00010fd8
// 地址：0x10fd8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void FUN_00010fd8(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  size_t __n;
  size_t *psVar13;
  size_t *psVar12;
  undefined1 *puVar14;
  size_t local_828;
  size_t asStack_824 [255];
  char local_428 [1028];

  uVar2 = get_fields_length(0,1);
  uVar3 = get_fields_length(0,2);
  uVar4 = get_field_length(0);
  uVar5 = get_field_length(4);
  puVar14 = &DAT_000196d0 + (uVar4 & 0xffff);
  uVar6 = get_field_length(6);
  uVar7 = get_field_length(7);
  uVar8 = get_fields_length(0,3);
  uVar9 = get_fields_length(6,7);
  uVar10 = get_fields_length(0,4);
  __n = (uVar5 & 0xffff) + (uVar8 & 0xffff) + (uVar9 & 0xffff);
  uVar5 = 0;
  __memzero(&local_828,0x400);
  local_828 = __n;
  set_field_ACK(puVar14,0);
  set_field_is_response(puVar14,1);
  swap_Direction(&DAT_000196d0 + (uVar2 & 0xffff));
  swap_LinkDirection(&DAT_000196d0 + (uVar3 & 0xffff));
  *(undefined2 *)(&DAT_000196d0 + (uVar8 & 0xffff)) = 0;
  uVar1 = calc_checksum(puVar14,(uVar8 & 0xffff) - (uVar4 & 0xffff));
  (&DAT_000196d0)[uVar10 & 0xffff] = uVar1;
  memcpy(&DAT_000196d0 + (uVar6 & 0xffff) + (uVar10 & 0xffff),&_LANCHOR2,uVar7 & 0xffff);
  memcpy(asStack_824,&DAT_000196d0,__n);
  if (*(int *)(param_1 + 0x1ce0) << 0x19 < 0) {
    printk(&_LC4,"cfcp_ack_send_creat_enqueue_fifo",0xe0);
    psVar13 = &local_828;
    do {
      uVar5 = uVar5 + 1;
      printk(" %02x",(char)*psVar13);
      psVar13 = (size_t *)((int)psVar13 + 1);
    } while (uVar5 < __n + 4);
    printk(&_LC6);
  }
  if (g_change_data_print != 0) {
    if (__n * 3 + 0x1e < 0x401) {
      iVar11 = 0x12;
      builtin_strncpy(local_428,"enqueue ack frame:",0x13);
      psVar13 = &local_828;
      do {
        psVar12 = (size_t *)((int)psVar13 + 1);
        sprintf(local_428 + iVar11,"%02x ",(uint)(byte)*psVar13);
        iVar11 = iVar11 + 3;
        psVar13 = psVar12;
      } while ((size_t *)((int)asStack_824 + __n) != psVar12);
      printk(&_LC10,local_428);
    }
    else {
      printk(&_LC11);
    }
  }
  iVar11 = cfcp_enqueue_addr_fifo(param_1,param_1 + 0x1464,&local_828,__n + 4);
  if (iVar11 < 0) {
    printk(&_LC12,"cfcp_ack_send_creat_enqueue_fifo",0xe8);
  }
  return;
}
