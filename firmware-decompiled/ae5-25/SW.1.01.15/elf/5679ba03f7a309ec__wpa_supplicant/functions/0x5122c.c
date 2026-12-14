// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、group、FUN_0001fc60、FUN_0004e4e8、FUN_00051064，使用字符串 "(auto_join)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005122c
// 地址：0x5122c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005122c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  byte bVar4;

  pcVar3 = " (auto_join)";
  if (param_5 == 0) {
    pcVar3 = "";
  }
  FUN_000204c8(2,
               "P2P: Request to join existing group (iface %02x:%02x:%02x:%02x:%02x:%02x dev %02x:%02x:%02x:%02x:%02x:%02x op_freq=%d)%s"
               ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),*(undefined1 *)param_3
               ,*(undefined1 *)((int)param_3 + 1),*(undefined1 *)((int)param_3 + 2),
               *(undefined1 *)((int)param_3 + 3),*(undefined1 *)(param_3 + 1),
               *(undefined1 *)((int)param_3 + 5),param_6,pcVar3);
  if ((param_7 != 0) && (param_8 != 0)) {
    uVar2 = FUN_0001fc60(param_7,param_8);
    FUN_000204c8(2,"P2P: Group SSID specified: %s",uVar2);
  }
  bVar4 = *(byte *)(param_1 + 0xc48) & 0xfc;
  if (param_5 != 0) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(param_1 + 0xc48) = bVar4;
  *(undefined4 *)(param_1 + 0xb90) = *param_2;
  *(undefined2 *)(param_1 + 0xb94) = *(undefined2 *)(param_2 + 1);
  *(undefined4 *)(param_1 + 0xb96) = *param_3;
  uVar1 = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)(param_1 + 0xb9c) = param_4;
  *(undefined2 *)(param_1 + 0xb9a) = uVar1;
  FUN_0004e4e8(param_1);
  *(undefined4 *)(param_1 + 0xbc4) = 0;
  FUN_00051064(param_1,param_6,param_7,param_8);
  return 0;
}
