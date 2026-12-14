// 功能：实现 p2pps_87xx：处理相关业务逻辑；调用 set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx，使用字符串 "[ERR]send h2c!! "，根据条件分支处理，读写参数对象字段。
// 名称：p2pps_87xx
// 地址：0xbc674
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int p2pps_87xx(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x120) < 6) {
      iVar1 = 0x60;
    }
    else {
      local_30 = 0;
      local_2c = 0;
      local_38 = 0;
      local_28 = *param_2;
      local_24 = (uint)*(byte *)(param_2 + 1);
      local_20 = param_2[2];
      local_1c = param_2[3];
      local_18 = param_2[4];
      local_14 = param_2[5];
      local_36 = 0x24;
      local_34 = 0x18;
      local_32 = 0;
      set_h2c_pkt_hdr_87xx(param_1,&local_30,&local_36,&local_38);
      iVar1 = send_h2c_pkt_87xx(param_1,&local_30);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]p2pps!!\n");
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
