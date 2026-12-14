// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、std::ios_base::ios_base、std::ios::init、std::locale::locale、FUN_00072250，使用字符串 "Check failed:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072600
// 地址：0x72600
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00072844) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00072600(ostream *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;
  allocator *paVar5;
  int iVar6;
  int *piVar7;

  iVar2 = __stack_chk_guard;
  std::ios_base::ios_base((ios_base *)(param_1 + 0x2c));
  param_1[0xa0] = (ostream)0x0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  param_1[0xa1] = (ostream)0x0;
  *(code **)(param_1 + 0x2c) = avrcp_set_folder_down;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar3 = _avrcp_get_status;
  iVar6 = *(int *)(_pthread_join + -0xc);
  *(int *)param_1 = _pthread_join;
  *(undefined4 *)(param_1 + iVar6) = uVar3;
  std::ios::init((streambuf *)(param_1 + iVar6));
  *(code **)param_1 = register_app_le_callback;
  *(code **)(param_1 + 0x2c) = _Jv_RegisterClasses;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 4) = exp;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  std::locale::locale((locale *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x24) = 0x10;
  *(code **)(param_1 + 4) = malloc;
  *(code **)(param_1 + 0x28) = strtol;
  std::ios::init((streambuf *)(param_1 + 0x2c));
  FUN_00072250(param_1,param_2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(param_1,"Check failed: ",0xe);
  poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                     (param_1,(char *)*param_4,*(int *)((char *)*param_4 + -0xc));
  piVar7 = *(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar7[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
      (**(code **)(*piVar7 + 0x18))(piVar7,10);
    }
  }
  std::ostream::put((char)poVar4);
  poVar4 = (ostream *)std::ostream::flush();
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
  paVar5 = (allocator *)(*param_4 + -0xc);
  if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(*param_4 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(paVar5);
    }
  }
  operator_delete(param_4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
