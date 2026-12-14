// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f078、FUN_000337a0、FUN_0002ebe2，使用字符串 "WPA: Remove PMKSA cache entry for %02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bee8
// 地址：0x2bee8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bee8(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x620) == 0)) ||
     (iVar1 = FUN_0002f078(*(int *)(param_1 + 0x620),param_2,0,param_4,param_1,param_2,param_3,
                           param_4), iVar1 == 0)) {
    return;
  }
  FUN_000337a0(2,"WPA: Remove PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x based on request",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_0002ebe2(*(undefined4 *)(param_1 + 0x620),iVar1);
  return;
}
