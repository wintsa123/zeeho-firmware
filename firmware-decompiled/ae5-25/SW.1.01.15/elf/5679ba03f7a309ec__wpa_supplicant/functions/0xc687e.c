// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c7c1c、FUN_000204c8、FUN_000257a0、FUN_000256e6，使用字符串 "GAS: Send comeback request to %02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c687e
// 地址：0xc687e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c687e(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if ((1 < param_3) && ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1e) < 0)) {
    FUN_000c7c1c(*param_1);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfd;
  }
  uVar2 = (param_3 * 0x400) / 1000000;
  uVar1 = (param_3 * 0x400) % 1000000;
  FUN_000204c8(2,"GAS: Send comeback request to %02x:%02x:%02x:%02x:%02x:%02x in %u secs %u usecs",
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),uVar2,uVar1);
  FUN_000257a0(0xc6e51,param_1,param_2);
  FUN_000256e6(uVar2,uVar1,0xc6e51,param_1,param_2);
  return;
}
