// 功能：导出最近一次发送或接收的 SETTINGS 快照：按参数选择连接内本地或远端设置区，加锁复制 7 项设置，再按索引 1 到 6 转成以协议设置 ID 为键、值为内容的 8 字节键值对数组
// 名称：FUN_00438bec
// 地址：0x438bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00438bec(int param_1,int param_2,char param_3)

{
  undefined4 auStack_2c [7];
  int local_10;
  int local_c;

  local_10 = param_1;
  FUN_00434154(param_1);
  if (param_3 == '\0') {
    memcpy(auStack_2c,(void *)(local_10 + 0x2c4),0x1c);
  }
  else {
    memcpy(auStack_2c,(void *)(local_10 + 0x2e0),0x1c);
  }
  FUN_00434194(local_10);
  for (local_c = 1; local_c < 7; local_c = local_c + 1) {
    *(int *)((local_c + 0x1fffffff) * 8 + param_2) = local_c;
    *(undefined4 *)(param_2 + (local_c + 0x1fffffff) * 8 + 4) = auStack_2c[local_c];
  }
  return;
}
