// 功能：sysfs 写队列预读窗口：解析用户给的 KB 数值，检查转换范围后换算为扇区（右移 2 位）写入队列预读参数，失败返回 -EINVAL。
// 名称：queue_ra_store
// 地址：0xc051ce40
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_ra_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint auStack_14 [2];

  iVar1 = _kstrtoul(param_2,10,auStack_14);
  if (iVar1 == 0) {
    if (-1 < param_3) {
      *(uint *)(param_1 + 0xd0) = auStack_14[0] >> 2;
    }
  }
  else {
    param_3 = -0x16;
  }
  return param_3;
}
