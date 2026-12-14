// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_widen_init、std::ostream::put、std::ostream::flush、std::__ostream_insert<char,std::char_traits<char>>、std::ios::clear，使用字符串 "# Fatal error in"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072250
// 地址：0x72250
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00072250(int *param_1,char *param_2,int param_3)

{
  ostream *poVar1;
  size_t sVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
  if (piVar3 != (int *)0x0) {
    if ((char)piVar3[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std::ostream::put((char)param_1);
    piVar3 = (int *)std::ostream::flush();
    piVar4 = *(int **)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x7c);
    if (piVar4 != (int *)0x0) {
      if ((char)piVar4[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar4 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar4 + 0x18))(piVar4,10);
        }
      }
      std::ostream::put((char)piVar3);
      poVar1 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"#",1);
      piVar3 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
      if (piVar3 != (int *)0x0) {
        if ((char)piVar3[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar3 + 0x18))(piVar3,10);
          }
        }
        std::ostream::put((char)poVar1);
        poVar1 = (ostream *)std::ostream::flush();
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# Fatal error in ",0x11);
        if (param_2 == (char *)0x0) {
          std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                          *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
        }
        else {
          sVar2 = strlen(param_2);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,param_2,sVar2);
        }
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,", line ",7);
        piVar3 = (int *)std::ostream::operator<<(poVar1,param_3);
        piVar4 = *(int **)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x7c);
        if (piVar4 != (int *)0x0) {
          if ((char)piVar4[7] == '\0') {
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*piVar4 + 0x18) != std::ctype<char>::do_widen) {
              (**(code **)(*piVar4 + 0x18))(piVar4,10);
            }
          }
          std::ostream::put((char)piVar3);
          poVar1 = (ostream *)std::ostream::flush();
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# ",2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_cast();
}
