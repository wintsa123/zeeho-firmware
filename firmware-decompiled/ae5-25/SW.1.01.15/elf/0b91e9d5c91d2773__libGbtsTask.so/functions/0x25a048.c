// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、dm_sm_get_device_link_key、FUN_00259c6c、ap_is_log_enable、get_log_level，使用字符串 "goc setup voice setting"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：FUN_0025a048
// 地址：0x25a048
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025a048(int param_1,undefined2 param_2,undefined2 *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar4 = __stack_chk_guard;
  puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  puVar6[2] = param_2;
  puVar6[9] = uVar2;
  if ((uVar1 & 0x3f8) == 0x3c0) {
    *(undefined4 *)(puVar6 + 4) = 8000;
    *(undefined4 *)(puVar6 + 6) = 8000;
    puVar6[8] = 5;
    *(undefined1 *)(puVar6 + 10) = 0;
  }
  else {
    uVar8 = *(undefined4 *)(param_3 + 6);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(puVar6 + 6) = uVar8;
    puVar6[8] = uVar2;
    *(char *)(puVar6 + 10) = (char)uVar3;
  }
  puVar6[0xb] = param_3[2];
  cVar5 = dm_sm_get_device_link_key(param_1 + 8,0);
  if ((byte)(cVar5 - 7U) < 2) {
    FUN_00259c6c(*(undefined4 *)(puVar6 + 4),*(undefined4 *)(puVar6 + 6),
                 *(undefined1 *)(puVar6 + 10),puVar6 + 8,puVar6 + 0xb);
  }
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"goc setup voice setting");
  }
  iVar7 = ap_get_module();
  if (iVar7 - 0x8201U < 8) {
    puVar6[8] = 0xffff;
    *(undefined1 *)(puVar6 + 10) = 0xff;
    puVar6[0xb] = 0x38f;
  }
  else {
    iVar7 = ap_get_module();
    if (iVar7 - 0x8009U < 2) {
      puVar6[8] = 0xd;
      *(undefined1 *)(puVar6 + 10) = 2;
      puVar6[0xb] = 0x388;
      iVar7 = ap_is_log_enable();
      goto joined_r0x0025a138;
    }
    uVar8 = ap_get_module();
    switch(uVar8) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      puVar6[8] = 10;
      *(undefined1 *)(puVar6 + 10) = 2;
      puVar6[0xb] = 0x38f;
      puVar6[9] = ~((ushort)~(ushort)(((uint)(ushort)puVar6[9] << 0x11) >> 0x10) >> 1);
      break;
    default:
      puVar6[8] = 10;
      *(undefined1 *)(puVar6 + 10) = 2;
      puVar6[0xb] = 0x38f;
    }
  }
  iVar7 = ap_is_log_enable();
joined_r0x0025a138:
  if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
    iVar7 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,
                        "tx_bdw:0x%x rx_bdw:0x%x max_latency:0x%04x voicesetting:0x%04x",
                        *(undefined4 *)(puVar6 + 4),*(undefined4 *)(puVar6 + 6),puVar6[8],puVar6[9])
    ;
    iVar7 = ap_is_log_enable();
  }
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"retx_effort:0x%02x,pkt_type:0x%04x",
                        *(undefined1 *)(puVar6 + 10),puVar6[0xb]);
  }
  *puVar6 = 0x428;
  *(undefined1 *)(puVar6 + 1) = 8;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar6);
  return;
}
