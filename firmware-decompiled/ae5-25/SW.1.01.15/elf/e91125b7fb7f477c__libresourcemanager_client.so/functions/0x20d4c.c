// 功能：功能未能确认；可见函数指针操作。
// 名称：add
// 地址：0x20d4c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::Atomic::add(int volatile*, int) */

void resourcemanager::Atomic::add(int *param_1,int param_2)

{
  (*(code *)&LAB_00020870)(param_2,param_1);
  return;
}
