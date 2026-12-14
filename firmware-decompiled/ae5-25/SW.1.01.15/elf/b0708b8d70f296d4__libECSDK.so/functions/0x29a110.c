// 功能：实现 __construct_ios_failure：处理相关业务逻辑；调用 block、std::__construct_ios_failure、string::string、ios_base::failure::failure、DataMemoryBarrier，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__construct_ios_failure
// 地址：0x29a110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029a16a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__construct_ios_failure(void*, char const*) */

void std::__construct_ios_failure(void *param_1,char *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  allocator aaStack_1c [8];
  int local_14;

  string::string((string *)&local_14,param_2,aaStack_1c);
  if (param_1 != (void *)0x0) {
    ios_base::failure::failure(param_1,(string *)&local_14);
  }
  if ((allocator *)(local_14 + -0xc) != (allocator *)string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_14 + -0xc));
    }
  }
  return;
}
