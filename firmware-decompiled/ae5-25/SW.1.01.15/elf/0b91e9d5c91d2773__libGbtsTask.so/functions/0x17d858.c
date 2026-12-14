// 功能：实现 CsrBtHfSdcSelectServiceHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、getUsedHfConnections、CsrBtUtilSdrGetServiceUuid32AndResult、ap_is_log_enable、getUsedHsConnections，使用字符串 "%04X%02X%06X"，并访问全局量 LAB_0017d8a6，根据条件分支处理。
// 名称：CsrBtHfSdcSelectServiceHandler
// 地址：0x17d858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSdcSelectServiceHandler
               (int *param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5,
               ushort param_6,undefined4 param_7)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  short local_36;
  undefined1 auStack_34 [2];
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c;

  uVar12 = 0;
  local_2c = __stack_chk_guard;
  iVar5 = CsrPmemAlloc(8);
  iVar10 = *param_1;
  local_30 = 0;
  bVar1 = *(byte *)(iVar10 + 0x42);
  uVar6 = getUsedHfConnections(iVar10);
  if (uVar6 < bVar1) {
    if (param_6 != 0) {
      uVar11 = 0;
      bVar4 = false;
      do {
        iVar7 = CsrBtUtilSdrGetServiceUuid32AndResult
                          (param_7,uVar11,&local_30,&local_36,auStack_34,auStack_32);
        if (((iVar7 != 0) && (local_36 == 0)) && (local_30 == 0x111f)) {
          *(ushort *)(iVar5 + uVar12 * 2) = uVar11;
          uVar12 = uVar12 + 1 & 0xffff;
          bVar4 = true;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < param_6 && uVar12 < 4);
      if (bVar4) {
        iVar7 = ap_is_log_enable();
        goto joined_r0x0017d99e;
      }
      goto LAB_0017d8a6;
    }
    getUsedHsConnections(iVar10);
    uVar12 = 0;
  }
  else {
LAB_0017d8a6:
    bVar1 = *(byte *)(iVar10 + 0x43);
    uVar6 = getUsedHsConnections();
    if ((uVar6 < bVar1) && (uVar12 < 4 && param_6 != 0)) {
      uVar11 = 0;
      do {
        iVar7 = CsrBtUtilSdrGetServiceUuid32AndResult
                          (param_7,uVar11,&local_30,&local_36,auStack_34,auStack_32);
        if (((iVar7 != 0) && (local_36 == 0)) && (local_30 == 0x1112)) {
          *(ushort *)(iVar5 + uVar12 * 2) = uVar11;
          uVar12 = uVar12 + 1 & 0xffff;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < param_6 && uVar12 < 4);
    }
  }
  iVar7 = ap_is_log_enable();
joined_r0x0017d99e:
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    iVar7 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar7 + 0x17c),0x14,"%04X%02X%06X",param_4 >> 0x10,param_4 & 0xff,param_3);
    uVar2 = *(undefined1 *)(iVar10 + 0x42);
    uVar8 = getUsedHfConnections(iVar10);
    uVar3 = *(undefined1 *)(iVar10 + 0x43);
    uVar9 = getUsedHsConnections(iVar10);
    __android_log_print(4,&DAT_002fd634,"BtHfSdcSelectServiceHandler[%s] %d %d %d %d %d",
                        (char *)(iVar7 + 0x17c),uVar2,uVar8,uVar3,uVar9,param_5);
  }
  CsrBtUtilRfcConSetServiceHandleIndexList(param_1,param_2,iVar5,uVar12);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
