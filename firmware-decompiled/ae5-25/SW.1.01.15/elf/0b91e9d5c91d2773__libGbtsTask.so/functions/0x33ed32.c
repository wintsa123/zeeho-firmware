// 功能：内嵌驱动 0x1d814，构造带三字节头部的 HCI 命令，发出后通过配置表 +0x74 的回调更新 QCA 计时器。
// 名称：FUN_0033ed32
// 地址：0x33ed32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2d814。
void FUN_0033ed32(undefined2 param_1,size_t param_2,void *param_3)

{
  undefined2 *puVar1;

  if (DAT_00143bb4 != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00143bb4,0);
    DAT_00143bb4 = 0;
  }
  puVar1 = (undefined2 *)driver_CsrPmemAlloc(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    memcpy((void *)((int)puVar1 + 3),param_3,param_2);
  }
  driver_CsrHciCommandReqSend(param_2 + 3,puVar1);
  DAT_00143bb4 = (**(code **)(g_profile_func + 0x74))(2000000,0x2e4e5,0);
  return;
}
