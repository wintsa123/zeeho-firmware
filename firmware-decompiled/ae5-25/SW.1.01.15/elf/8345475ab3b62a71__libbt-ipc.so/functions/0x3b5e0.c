// 功能：HFP 拨号命令：号码为空时发起空拨号，否则截断至最多 32 字节写入局部结构并在 HFP 功能位开启时调用 btAPI_HFP_SNK_Call_Dial，未开启返回 0x56。
// 名称：FUN_0003b5e0
// 地址：0x3b5e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b5e0(void *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  uint uStack_17;

  if (param_2 == 0) {
    uVar1 = btAPI_HFP_SNK_Call_Dial(0);
    return uVar1;
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  if (0x1f < param_2) {
    param_2 = 0x20;
  }
  uStack_24 = uStack_17 & 0xff;
  uStack_20 = 0;
  local_34 = 0;
  uStack_1f = uStack_2c;
  uStack_1b = uStack_28;
  memcpy(&local_34,param_1,param_2);
  if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xb8) << 0x1c) < 0) {
    uVar1 = btAPI_HFP_SNK_Call_Dial(&local_34);
    return uVar1;
  }
  return 0x56;
}
