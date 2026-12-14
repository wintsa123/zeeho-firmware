// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007108c、FUN_000204c8、FUN_000208a8，使用字符串 "Received new WPA/WPA2-PSK from WPS for STA %0…"，根据条件分支处理。
// 名称：FUN_00071210
// 地址：0x71210
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00071210(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 *puVar1;
  undefined8 uVar2;

  uVar2 = FUN_0007108c(param_3);
  puVar1 = (undefined1 *)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    FUN_000204c8(2,
                 "Received new WPA/WPA2-PSK from WPS for STA %02x:%02x:%02x:%02x:%02x:%02x P2P Device Addr %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],*param_3,param_3[1],
                 param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  else {
    FUN_000204c8(2,"Received new WPA/WPA2-PSK from WPS for STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5]);
  }
  FUN_000208a8(2,"Per-device PSK",param_4,param_5);
  return 0;
}
