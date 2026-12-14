// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008e60a，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AU…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e680
// 地址：0x8e680
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e680(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  if ((param_2 == 0) || (uVar1 = param_1, *(int *)(param_1 + 0x24) != 7)) {
    *(undefined1 *)(param_1 + 0x111) = 1;
    param_4 = (uint)*(byte *)(param_1 + 0xdd);
    param_3 = (uint)*(byte *)(param_1 + 0xdc);
    param_2 = (uint)*(byte *)(param_1 + 0xdb);
    uVar1 = (uint)*(byte *)(param_1 + 0xda);
    FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x AUTH_PAE entering state FORCE_AUTH",
                 *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),uVar1,param_2,
                 param_3,param_4);
  }
  *(undefined4 *)(param_1 + 0x24) = 7;
  iVar2 = *(int *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x10) = 1;
  (**(code **)(iVar2 + 0x3c))
            (*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(param_1 + 0x118),1,iVar2,uVar1,param_2,
             param_3,param_4);
  *(undefined4 *)(param_1 + 0x2c) = 3;
  *(undefined1 *)(param_1 + 0x29) = 0;
  FUN_0008e60a(param_1,1);
  return;
}
