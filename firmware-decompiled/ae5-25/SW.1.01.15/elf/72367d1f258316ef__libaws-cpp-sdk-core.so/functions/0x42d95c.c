// 功能：导出 H1 连接窗口统计并复位部分计数：把连接 offset 0x110..0x134 的多项收发计数写入 8 字段输出结构，读取下游通道槽的读窗口大小和存在标志，并把 offset 0x134 清零
// 名称：aws_h1_connection_window_stats
// 地址：0x42d95c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h1_connection_window_stats(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined4 *)(param_2 + 0x134);
  uVar2 = *(undefined4 *)(param_2 + 300);
  uVar3 = *(undefined4 *)(param_2 + 0x128);
  if (*(int *)(param_2 + 0xe4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*(int *)(param_2 + 0xe4) + 0x180);
  }
  local_20 = CONCAT31(local_20._1_3_,*(int *)(param_2 + 0xe4) != 0);
  *(undefined4 *)(param_2 + 0x134) = 0;
  *param_1 = *(undefined4 *)(param_2 + 0x130);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  local_28 = (undefined4)uVar4;
  uStack_24 = (undefined4)((ulonglong)uVar4 >> 0x20);
  param_1[4] = local_28;
  param_1[5] = uStack_24;
  param_1[6] = local_20;
  param_1[7] = uStack_1c;
  return param_1;
}
