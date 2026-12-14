// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、FUN_000257a0、FUN_000256e6、FUN_00056cf4，使用字符串 "Running p2p_scan"，并访问全局量 LAB_00056414_1，根据条件分支处理。
// 名称：FUN_00057204
// 地址：0x57204
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057204(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_00054846(param_1,"Running p2p_scan",param_3,param_4,param_1,0,param_3);
    *(undefined4 *)(param_1 + 0x530) = 1;
    FUN_000257a0(&LAB_00056414_1,param_1,0);
    FUN_000256e6(0x23,0,&LAB_00056414_1,param_1,0);
    return;
  }
  FUN_00054846(param_1,"Scan request failed",param_3,param_4,param_1,param_2,param_3);
  FUN_00056cf4(param_1);
  return;
}
