// 功能：初始化 SDP 服务器：清零 SDP 全局状态、设置初始记录句柄范围，并按 NVM 配置以 PSM 1(0x200 MTU) 注册 L2CAP 服务。
// 名称：Blueware_Sdp_Init
// 地址：0x62808
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void Blueware_Sdp_Init(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;

  pvVar1 = memset(&DAT_0015a340,0,0x20c);
  *(undefined4 *)((int)pvVar1 + 8) = 0x10001;
  iVar2 = get_bt_nvm_database();
  if ((*(ushort *)(iVar2 + 0xb4) & 0x1ff) >> 6 < 2) {
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  l2cap_register_service(&LAB_000624ac_1,1,0x200,uVar3);
  return;
}
