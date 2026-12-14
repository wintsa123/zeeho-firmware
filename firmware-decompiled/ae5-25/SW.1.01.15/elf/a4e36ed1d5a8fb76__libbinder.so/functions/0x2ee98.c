// 功能：实现 pushBundle：设置、写入或发送数据；调用 android::BufferedTextOutput::pushBundle、Mutex::lock、getBuffer、Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
// 名称：pushBundle
// 地址：0x2ee98
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::pushBundle() */

void android::BufferedTextOutput::pushBundle(void)

{
  int in_r0;
  int iVar1;
  Mutex *local_14 [2];

  local_14[0] = (Mutex *)(in_r0 + 0x10);
  Mutex::lock(local_14[0]);
  iVar1 = getBuffer();
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  Mutex::Autolock::~Autolock((Autolock *)local_14);
  return;
}
