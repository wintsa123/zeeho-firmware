// 功能：优先通过 Utils::Memory::GetMemorySystem 的虚分配接口分配 size 字节（tag 作为用途标记）；内存系统为空时回退 malloc。
// 名称：Malloc
// 地址：0x390892
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Malloc(char const*, unsigned int) */

void * Aws::Malloc(char *param_1,uint param_2)

{
  int *piVar1;
  void *local_14;

  piVar1 = (int *)Utils::Memory::GetMemorySystem();
  if (piVar1 == (int *)0x0) {
    local_14 = malloc(param_2);
  }
  else {
    local_14 = (void *)(**(code **)(*piVar1 + 0x10))(piVar1,param_2,1,param_1);
  }
  return local_14;
}
