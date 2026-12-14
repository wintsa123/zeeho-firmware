// 功能：sysfs 设置队列 I/O 统计采集开关：解析布尔值，按值置位或清除 QUEUE_FLAG_IO_STAT。
// 名称：queue_store_iostats
// 地址：0xc051cf80
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_store_iostats(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_14 [2];

  iVar1 = _kstrtoul(param_2,10,aiStack_14);
  if (iVar1 == 0) {
    if (-1 < param_3) {
      disableIRQinterrupts();
      if (aiStack_14[0] == 0) {
        uVar2 = *(uint *)(param_1 + 0x204) & 0xffffdfff;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x204) | 0x2000;
      }
      *(uint *)(param_1 + 0x204) = uVar2;
      enableIRQinterrupts();
    }
  }
  else {
    param_3 = -0x16;
  }
  return param_3;
}
