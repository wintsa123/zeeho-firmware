// 功能：实现 direct_futex：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、syscall、__errno_location、errno2result，根据条件分支处理，包含循环遍历。
// 名称：direct_futex
// 地址：0x20190
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_futex(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  int *piVar4;

  if (param_2 == 0) {
    do {
      ExclusiveAccess(&__Direct_Futex_Wait_Count);
      bVar1 = (bool)hasExclusiveAccess(&__Direct_Futex_Wait_Count);
    } while (!bVar1);
    __Direct_Futex_Wait_Count = __Direct_Futex_Wait_Count + 1;
  }
  else if (param_2 == 1) {
    do {
      ExclusiveAccess(&__Direct_Futex_Wake_Count);
      bVar1 = (bool)hasExclusiveAccess(&__Direct_Futex_Wake_Count);
    } while (!bVar1);
    __Direct_Futex_Wake_Count = __Direct_Futex_Wake_Count + 1;
  }
  lVar3 = syscall(0xf0,param_1,param_2,param_3,param_4,param_5,param_6);
  if (lVar3 < 0) {
    piVar4 = __errno_location();
    uVar2 = errno2result(*piVar4);
    return uVar2;
  }
  return 0;
}
