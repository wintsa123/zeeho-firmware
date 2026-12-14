// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_get_connection_addr_by_index、FUN_00029b40，使用字符串 "goc_app"，并访问全局量 LAB_0002bd2e，根据条件分支处理。
// 名称：FUN_0002bc7c
// 地址：0x2bc7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002bc7c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","send_device_disconnect");
  }
  uVar4 = 0;
  do {
    local_2c = 0;
    local_28 = 0;
    iVar1 = hfp_get_connection_addr_by_index(uVar4,&local_2c);
    if (iVar1 != 0) {
      FUN_00029b40(&local_2c);
      pbap_connected_callback(0);
    }
    iVar1 = a2dp_get_addr_by_index(uVar4 & 0xff);
    if (iVar1 != 0) {
      FUN_0002acc4();
    }
    iVar1 = avrcp_get_addr_by_index(uVar4 & 0xff);
    if (iVar1 != 0) {
      FUN_0002b368();
    }
    iVar2 = hidd_is_connected(iVar1);
    if (iVar2 != 0) {
      FUN_0002bbac(iVar1);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 3);
  if (sppAppInstCount != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        local_2c = 0;
        local_28 = 0;
        iVar1 = spp_get_addr_by_connection(uVar4 & 0xff,&local_2c);
        if (iVar1 == 0) break;
        uVar5 = uVar4 + 1;
        uVar3 = spp_get_uuid(uVar4);
        FUN_00028e4c(&local_2c,uVar4 & 0xff,uVar3);
        uVar4 = uVar5;
        if ((int)(uint)sppAppInstCount <= (int)uVar5) goto LAB_0002bd2e;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)(uint)sppAppInstCount);
  }
LAB_0002bd2e:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
