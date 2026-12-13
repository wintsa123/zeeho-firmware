// 功能：功能未能确认；可见对 sdp_client_query 的调用。
// 名称：lib_pbap_client_sdp_search
// 地址：0x706ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_pbap_client_sdp_search
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_001722a0 != 0) {
    return 0x55;
  }
  iVar1 = sdp_client_query(0x6f9a5,param_1,&DAT_000a09f8,&DAT_000a09f0,param_4);
  if (iVar1 == 0) {
    DAT_001722a0 = 1;
    DAT_001722b8 = *param_1;
    DAT_001722bc = *(undefined2 *)(param_1 + 1);
    DAT_001722b5 = 0;
    DAT_001722b6 = 0;
  }
  return iVar1;
}
