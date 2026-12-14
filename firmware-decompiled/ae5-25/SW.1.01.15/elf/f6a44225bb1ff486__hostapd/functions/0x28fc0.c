// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00023920、FUN_0002d9ac、FUN_00033bd0、FUN_00028bbc，使用字符串 "%s: Session timer for STA %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028fc0
// 地址：0x28fc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00028fc0(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_2 + 0xd);
  FUN_000337a0(2,"%s: Session timer for STA %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),uVar1);
  if ((*(uint *)(param_2 + 0x20) & 0x23) == 0) {
    if (-1 < (int)(*(uint *)(param_2 + 0x20) << 0xe)) {
      return;
    }
    FUN_000337a0(2,"GAS: Remove temporary STA entry %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar1);
  }
  else {
    FUN_00023920(param_1,param_2 + 8,2);
    FUN_0002d9ac(param_1,param_2,2);
    FUN_00033bd0(param_1,param_2 + 8,1,2,"deauthenticated due to session timeout");
    *(undefined4 *)(param_2 + 0x7c) = 5;
  }
  FUN_00028bbc(param_1,param_2);
  return;
}
