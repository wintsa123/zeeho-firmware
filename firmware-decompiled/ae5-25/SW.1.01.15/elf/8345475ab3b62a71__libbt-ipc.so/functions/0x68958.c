// 功能：HFP 服务级连接建立完成：取消定时器、初始化链路设置、置 SLC/功能位并上报 HFP_SLC_CONNECTED 指示。
// 名称：FUN_00068958
// 地址：0x68958
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00068958(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;

  *(undefined4 *)(param_1 + 4) = 0x14;
  uVar2 = store_bit(*(undefined4 *)(param_1 + 0x3c),0);
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  libMessageCancel(0x6885d,param_1);
  hfp_init_link_settings(param_1,(ushort)DAT_00162e20);
  uVar1 = (undefined1)DAT_00162e44;
  *(undefined1 *)(param_1 + 0x259) = DAT_00162e44._1_1_;
  *(undefined1 *)(param_1 + 0x25a) = uVar1;
  if ((*(int *)(param_1 + 0x14) << 0x1f < 0) && ((int)((uint)(ushort)DAT_00162e20 << 0x1e) < 0)) {
    uVar2 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x14,1);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
  }
  uVar2 = store_bit(uVar2,0x11,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0xc,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,3,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,4,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0xb,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0xd,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0x10,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0xf,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = store_bit(uVar2,0xe,1);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  puVar3 = (undefined1 *)btMalloc(0xc);
  if ((puVar3 == (undefined1 *)0x0) ||
     (iVar4 = blueware_create_event
                        (puVar3,BLUEWARE_HFP_SLC_CONNECTED_IND_STRUCT,0,
                         *(undefined2 *)(param_1 + 0x1a),param_1 + 0xc), iVar4 == 0)) {
    return;
  }
  (*blueware_evt_cb)(*puVar3,puVar3 + 1,0xb);
  btFree(puVar3);
  return;
}
