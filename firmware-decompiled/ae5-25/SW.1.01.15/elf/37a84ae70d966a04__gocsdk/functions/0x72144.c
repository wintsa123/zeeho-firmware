// 功能：内部函数：中止执行流程或报告断言失败；调用 block、fflush、std::endl<char,std::char_traits<char>>、std::stringbuf::str、FUN_000720dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072144
// 地址：0x72144
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00072220) */

void FUN_00072144(ostream *param_1)

{
  bool bVar1;
  ostream *poVar2;
  int *piVar3;
  int iVar4;
  int local_18;

  fflush(stdout);
  fflush(stderr);
  poVar2 = std::endl<char,std::char_traits<char>>(param_1);
  poVar2 = std::operator<<(poVar2,"#");
  std::endl<char,std::char_traits<char>>(poVar2);
  std::stringbuf::str();
  FUN_000720dc(local_18);
  if ((allocator *)(local_18 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_18 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18 + -0xc));
    }
  }
  FUN_00072140();
  fflush(stderr);
                    /* WARNING: Subroutine does not return */
  abort();
}
