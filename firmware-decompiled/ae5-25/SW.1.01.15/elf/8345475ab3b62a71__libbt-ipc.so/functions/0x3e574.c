// 功能：经典蓝牙扫描结果指示：格式化 +SCAN 输出含编号、RSSI、地址、名称、COD 的条目，写入 inquiry_found_devices 环形缓存并回调服务层 EVENT_SRV_DEVICE_FOUND。
// 名称：AT_INDICATE_INQUIRY_RESULT
// 地址：0x3e574
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_INQUIRY_RESULT(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *param3;
  undefined4 uVar4;
  size_t __n;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  void *__src;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_844;
  undefined2 uStack_840;
  char acStack_83c [2072];

  __src = (void *)(param_1 + 0x10);
  uVar5 = 0;
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = (uint)*(byte *)(param_1 + 0xf);
  reverse_bd_addr(param_1 + 4,&local_844);
  iVar3 = snprintf(acStack_83c,0x800,"%s%u","\r\n+SCAN=",(uint)*(byte *)(param_1 + 2));
  cVar2 = *(char *)(param_1 + 10);
  iVar7 = iVar3 + 1;
  acStack_83c[iVar3] = '|';
  iVar3 = snprintf(acStack_83c + iVar7,0x800 - iVar7,"%d",(int)cVar2);
  bVar1 = *(byte *)(param_1 + 3);
  iVar7 = iVar7 + iVar3;
  acStack_83c[iVar7] = '|';
  iVar8 = iVar7 + 3;
  acStack_83c[iVar7 + 2] = '|';
  acStack_83c[iVar7 + 1] = "0123456789ABCDEF"[bVar1];
  param3 = (char *)bd_addr_to_str(&local_844);
  iVar3 = snprintf(acStack_83c + iVar8,0x800 - iVar8,"%s",param3);
  iVar7 = iVar3 + iVar8 + 1;
  acStack_83c[iVar3 + iVar8] = '|';
  memcpy(acStack_83c + iVar7,__src,uVar6);
  iVar7 = uVar6 + iVar7;
  iVar8 = iVar7 + 1;
  acStack_83c[iVar7] = '|';
  uVar4 = little_endian_read_32(param_1,0xb);
  iVar3 = snprintf(acStack_83c + iVar8,0x800 - iVar8,"%06X",uVar4);
  iVar8 = iVar8 + iVar3;
  acStack_83c[iVar8] = '\r';
  acStack_83c[iVar8 + 1] = '\n';
  HAL_Console_SendBytes(acStack_83c,iVar8 + 2U & 0xffff);
  acStack_83c[iVar8 + 2U] = '\0';
  bw_debug("[AT]\t","%s",acStack_83c);
  iVar7 = (uint)inquiry_found_num * 0x30;
  iVar3 = (uint)inquiry_found_num * 0x30;
  *(undefined4 *)(inquiry_found_devices + iVar3) = uVar5;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 4) = uVar10;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 8) = uVar11;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0xc) = uVar12;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x10) = uVar5;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x14) = uVar10;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x18) = uVar5;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x1c) = uVar10;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x20) = uVar5;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x24) = uVar10;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x28) = uVar5;
  *(undefined4 *)(inquiry_found_devices + iVar3 + 0x2c) = uVar10;
  *(undefined4 *)(inquiry_found_devices + iVar7) = local_844;
  *(undefined2 *)(inquiry_found_devices + iVar7 + 4) = uStack_840;
  if (0x1d < uVar6) {
    uVar6 = 0x1e;
  }
  __n = utf8_sanity_check(__src,uVar6);
  uVar6 = (uint)inquiry_found_num;
  if (__n != 0) {
    iVar3 = uVar6 * 0x30;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 6) = uVar5;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 10) = uVar10;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0xe) = uVar11;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0x12) = uVar12;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0x14) = uVar5;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0x18) = uVar10;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0x1c) = uVar11;
    *(undefined4 *)(inquiry_found_devices + iVar3 + 0x20) = uVar12;
    memcpy(inquiry_found_devices + iVar3 + 6,__src,__n);
  }
  uVar5 = little_endian_read_32(param_1,0xb);
  uVar9 = (uint)inquiry_found_num;
  *(undefined4 *)(inquiry_found_devices + uVar6 * 0x30 + 0x24) = uVar5;
  *(undefined8 *)(inquiry_found_devices + uVar9 * 0x30 + 0x28) = 0;
  memset(inquiry_found_uuid + uVar9 * 0xf1,0,0xf1);
  if (*(byte *)(param_1 + 3) - 3 < 2) {
    bw_debug(0,"is carplay device");
    uVar6 = (uint)inquiry_found_num;
    iVar3 = (short)(ushort)inquiry_found_num * 0xf1;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 1) = 0;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 5) = 0xdefacade;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 9) = 0xafdecade;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 0xd) = 0xfecacade;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 0x1d) = 0x2d8d2466;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 0x11) = 0xabea291a;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 0x15) = 0x88bc7301;
    *(undefined4 *)(inquiry_found_uuid + iVar3 + 0x19) = 0xe14d451c;
    inquiry_found_uuid[uVar6 * 0xf1] = 0x20;
  }
  else {
    inquiry_found_uuid[uVar9 * 0xf1] = 0;
  }
  if (mBTSrv_ServiceCBK == (code *)0x0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_INQUIRY_RESULT");
  }
  else {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_DEVICE_FOUND");
    (*mBTSrv_ServiceCBK)(inquiry_found_devices + (uint)inquiry_found_num * 0x30,0x10b,0);
  }
  inquiry_found_num = inquiry_found_num + 1 & 0xf;
  return;
}
