// 功能：功能未能确认；可见对 avrcp_get_next_cid、l2cap_max_mtu 的调用。
// 名称：lib_avctp_controller_connect
// 地址：0x654ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lib_avctp_controller_connect(undefined4 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_0015ac84 == 0) {
    memset(&DAT_0015ac78,0,0x3f4);
    DAT_0015ac8e = 0xff;
    uRam0015b068 = 0xff;
    uRam0015ae2c = 0xff;
    uRam0015ac82 = avrcp_get_next_cid();
    uVar2 = DAT_0015b074;
    _DAT_0015ac78 = *param_1;
    uRam0015ac7c = *(undefined2 *)(param_1 + 1);
    *param_2 = uRam0015ac82;
    DAT_0015ac84 = 3;
    uRam0015b082 = 0;
    uRam0015b080 = uRam0015ac82;
    uRam0015b084 = 0;
    uVar1 = l2cap_max_mtu();
    uVar2 = l2cap_create_channel(uVar2,&DAT_0015ac78,0x17,uVar1,0);
    return uVar2;
  }
  return 0xc;
}
