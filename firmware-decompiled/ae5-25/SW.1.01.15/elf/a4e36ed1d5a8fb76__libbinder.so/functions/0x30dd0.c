// 功能：实现 pointer：处理相关业务逻辑；调用 android::IMemory::pointer、sp，根据条件分支处理，返回处理结果。
// 名称：pointer
// 地址：0x30dd0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::pointer() const */

int android::IMemory::pointer(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;
  int *local_14 [2];

  local_14[0] = in_r1;
  (**(code **)(*in_r0 + 0x10))((sp<android::IMemoryHeap> *)local_14);
  if ((local_14[0] == (int *)0x0) || (iVar1 = (**(code **)(*local_14[0] + 0x14))(), iVar1 == -1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)in_r0 + iVar1;
  }
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)local_14);
  return iVar1;
}
