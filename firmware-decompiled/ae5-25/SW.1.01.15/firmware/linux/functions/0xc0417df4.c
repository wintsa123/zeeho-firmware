// 功能：IPC 调试跟踪：按配置位打印消息类型/方向/通道/长度详情，并可对负载做十六进制转储
// 名称：ipc_trace_event
// 地址：0xc0417df4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipc_trace_event(uint param_1,undefined4 *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  int iStack_20;

  if (_DAT_c08362fc << 0x1f < 0) {
    if (param_1 == 1) {
      printk(&DAT_c074b464);
    }
    else if (param_1 == 9) {
      pcVar1 = "Test ";
      if ((*(byte *)((int)param_2 + 0xb) & 0x10) == 0) {
        pcVar1 = "Normal ";
      }
      printk(&DAT_c074b478,pcVar1,(*(ushort *)((int)param_2 + 10) & 0xfff) >> 9);
    }
    if (*(char *)((int)param_2 + 0xb) < '\0') {
      uStack_30 = (uint)*(ushort *)(param_2 + 2);
      puStack_24 = (&PTR_s_IPC_REC_USER_STATUS_CMD_c06cf7b4)[param_1];
      puStack_2c = (undefined4 *)*param_2;
      iStack_20 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x30c;
      uStack_28 = param_1;
      printk(&DAT_c074b494,&DAT_c074b490,*(ushort *)((int)param_2 + 10) & 0xfff,param_2[6]);
    }
    else {
      uStack_28 = (uint)*(ushort *)(param_2 + 2);
      puStack_2c = (undefined4 *)param_2[6];
      uStack_30 = *(ushort *)((int)param_2 + 10) & 0xfff;
      printk(&DAT_c074b4cc,&DAT_c074b4c8,(*(byte *)((int)param_2 + 0xb) & 0x7f) >> 5,
             (*(byte *)((int)param_2 + 0xb) & 0x1f) >> 4);
      puStack_2c = (undefined4 *)(&PTR_s_IPC_REC_USER_STATUS_CMD_c06cf7b4)[param_1];
      uStack_28 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x30c;
      uStack_30 = param_1;
      printk(&DAT_c074b4fc,param_2[3],param_2[4],*param_2);
    }
  }
  if (_DAT_c08362fc << 0x1e < 0) {
    uVar2 = param_1;
    if (param_1 != 1) {
      uVar2 = param_1 - 10;
    }
    if (uVar2 == 0 || (param_1 == 1 || param_1 == 0xb)) {
      uVar2 = (uint)*(ushort *)(param_2 + 2);
      uStack_28 = uVar2;
      if (0x1f < uVar2) {
        uStack_28 = 0x20;
      }
      if (uVar2 < 0x3d) {
        puStack_2c = param_2 + 5;
        puStack_24 = (undefined *)0x0;
        uStack_30 = 1;
        print_hex_dump(&DAT_c0748bb8,&DAT_c074b528,2,0x10);
        return;
      }
      puStack_2c = (undefined4 *)param_2[6];
      puStack_24 = (undefined *)0x0;
      uStack_30 = 1;
      print_hex_dump(&DAT_c0748bb8,&DAT_c074b520,1,0x10);
    }
  }
  return;
}
