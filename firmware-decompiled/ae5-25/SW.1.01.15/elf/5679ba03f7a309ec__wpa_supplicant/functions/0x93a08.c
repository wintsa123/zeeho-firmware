// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0001faa0、FUN_00020a34，使用字符串 "Beacon report token %u len %zu from %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093a08
// 地址：0x93a08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093a08(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6)

{
  int iVar1;
  undefined1 local_220 [516];

  FUN_000204c8(2,"Beacon report token %u len %zu from %02x:%02x:%02x:%02x:%02x:%02x",param_3,param_6
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if (2 < param_6) {
    local_220[0] = 0;
    iVar1 = FUN_0001faa0(local_220,0x1ff,param_5 + 3,param_6 - 3);
    if (-1 < iVar1) {
      FUN_00020a34(*param_1,3,"BEACON-RESP-RX %02x:%02x:%02x:%02x:%02x:%02x %u %02x %s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_4,local_220)
      ;
    }
  }
  return;
}
