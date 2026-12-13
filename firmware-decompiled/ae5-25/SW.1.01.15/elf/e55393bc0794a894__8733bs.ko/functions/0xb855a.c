// 功能：启动 iqk_87xx。
// 名称：start_iqk_87xx
// 地址：0xb855a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int start_iqk_87xx(int param_1,byte *param_2)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_32 = 0;
  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","start_iqk_87xx");
    if (*(int *)(param_1 + 0x168) == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(iqk)\n");
      iVar1 = 0x43;
    }
    else {
      *(undefined4 *)(param_1 + 0x168) = 2;
      local_28 = local_28 & 0xfffffffc | *param_2 & 1 | (param_2[1] & 1) << 1;
      local_38 = 0xe;
      local_36 = 1;
      local_34 = 1;
      set_h2c_pkt_hdr_87xx(param_1,&local_30,&local_38,&local_32);
      *(undefined2 *)(param_1 + 0x16e) = local_32;
      iVar1 = send_h2c_pkt_87xx(param_1,&local_30);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","start_iqk_87xx");
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c pkt fail!!\n");
        reset_ofld_feature_87xx(param_1,10);
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
