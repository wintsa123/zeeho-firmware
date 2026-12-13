// 功能：启动 dpk_88xx。
// 名称：start_dpk_88xx
// 地址：0xba9b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int start_dpk_88xx(int param_1)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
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
  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x144) < 0xf) {
      iVar1 = 0x60;
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","start_dpk_88xx");
      if (*(int *)(param_1 + 0x194) == 2) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(dpk)\n");
        iVar1 = 0x43;
      }
      else {
        *(undefined4 *)(param_1 + 0x194) = 2;
        local_38 = 0xb7;
        local_36 = 1;
        local_34 = 1;
        set_h2c_pkt_hdr_88xx(param_1,&local_30,&local_38,&local_32);
        *(undefined2 *)(param_1 + 0x1a2) = local_32;
        iVar1 = send_h2c_pkt_88xx(param_1,&local_30);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","start_dpk_88xx");
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c pkt fail!!\n");
          reset_ofld_feature_88xx(param_1,0xe);
        }
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
