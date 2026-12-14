// 功能：在 std::istream 中移动读写位置：按 seek basis 调 seekg，清除旧状态并校验结果，越界或失败时返回错误。
// 名称：SeekImpl
// 地址：0x3ff870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::SeekImpl(long long, Aws::Crt::Io::StreamSeekBasis) */

bool Aws::Crt::Io::StdIOStreamInputStream::SeekImpl
               (int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 local_c;

  piVar1 = (int *)std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(param_1 + 0x48));
  std::ios::clear((int)piVar1 + *(int *)(*piVar1 + -0xc),0);
  if (param_5 == 0) {
    local_c = 0;
  }
  else {
    if (param_5 != 2) {
      FUN_003ff308(0x22);
      return false;
    }
    local_c = 2;
  }
  uVar5 = std::numeric_limits<long_long>::min();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  bVar4 = param_3 < (uint)uVar5;
  if ((int)((param_4 - iVar3) - (uint)bVar4) < 0 ==
      (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)bVar4))) {
    uVar5 = std::numeric_limits<long_long>::max();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    bVar4 = (uint)uVar5 < param_3;
    if ((int)((iVar3 - param_4) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)bVar4))) {
      bVar4 = false;
      goto LAB_003ff8e4;
    }
  }
  bVar4 = true;
LAB_003ff8e4:
  if (!bVar4) {
    uVar2 = std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                       (param_1 + 0x48));
    std::istream::seekg(uVar2,uVar2,param_3,param_4,local_c);
  }
  else {
    FUN_003ff308(0x426);
  }
  return !bVar4;
}
