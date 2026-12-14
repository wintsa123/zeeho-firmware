// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、std::ios_base::ios_base、std::ios::init、std::locale::locale、std::ios::clear，使用字符串 "vs."，并访问全局量 LAB_00072a8c，根据条件分支处理。
// 名称：FUN_00072890
// 地址：0x72890
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00072b28 */
/* WARNING: Removing unreachable block (ram,0x00072c40) */
/* WARNING: Removing unreachable block (ram,0x00072c2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00072890(undefined4 param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  size_t sVar3;
  ostream *poVar4;
  string *psVar5;
  allocator *paVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  code *pcVar10;
  undefined1 auStack_e8 [4];
  char *local_e4;
  code *local_e0 [4];
  uint local_d0;
  uint local_cc [3];
  locale alStack_c0 [4];
  undefined4 local_bc;
  code *local_b8;
  code *local_b4 [28];
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  std::ios_base::ios_base((ios_base *)local_b4);
  uVar2 = _avrcp_get_status;
  pcVar10 = _pthread_join;
  local_40 = 0;
  local_44 = 0;
  local_b4[0] = avrcp_set_folder_down;
  local_3f = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar7 = *(int *)(_pthread_join + -0xc);
  local_e0[0] = pcVar10;
  *(undefined4 *)((ostream *)local_e0 + iVar7) = _avrcp_get_status;
  std::ios::init((streambuf *)((ostream *)local_e0 + iVar7));
  local_e0[0] = register_app_le_callback;
  local_b4[0] = _Jv_RegisterClasses;
  local_e0[2] = (code *)0x0;
  local_e0[3] = (code *)0x0;
  local_e0[1] = exp;
  local_d0 = 0;
  local_cc[0] = 0;
  local_cc[1] = 0;
  local_cc[2] = 0;
  std::locale::locale(alStack_c0);
  local_bc = 0x10;
  local_e0[1] = malloc;
  local_b8 = strtol;
  std::ios::init((streambuf *)local_b4);
  if (param_3 == (char *)0x0) {
    std::ios::clear((ostream *)local_e0 + *(int *)(local_e0[0] + -0xc),
                    *(uint *)((int)local_e0 + *(int *)(local_e0[0] + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(param_3);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_e0,param_3,sVar3);
  }
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_e0," (",2);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)local_e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," vs. ",5);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  psVar5 = operator_new(4);
  *(code **)psVar5 = strtol;
  if (local_cc[1] == 0) {
    std::string::assign(psVar5);
  }
  else {
    if (local_d0 < local_cc[1]) {
      local_e4 = std::string::_S_construct<char*>(psVar5,local_cc[1],auStack_e8,0);
      std::string::swap(psVar5);
      paVar6 = (allocator *)(local_e4 + -0xc);
      if (paVar6 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00072a8c;
      piVar9 = (int *)(local_e4 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
    }
    else {
      local_e4 = std::string::_S_construct<char*>(psVar5,local_d0,auStack_e8,0);
      std::string::swap(psVar5);
      paVar6 = (allocator *)(local_e4 + -0xc);
      if (paVar6 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00072a8c;
      piVar9 = (int *)(local_e4 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
    }
    DataMemoryBarrier(0xf);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
    }
  }
LAB_00072a8c:
  local_e0[0] = register_app_le_callback;
  local_b4[0] = _Jv_RegisterClasses;
  local_e0[1] = malloc;
  if ((allocator *)(local_b8 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pcVar8 = local_b8 + -4;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *(int *)pcVar8;
      bVar1 = (bool)hasExclusiveAccess(pcVar8);
    } while (!bVar1);
    *(int *)pcVar8 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b8 + -0xc));
    }
  }
  local_e0[1] = exp;
  std::locale::~locale(alStack_c0);
  local_e0[0] = pcVar10;
  *(undefined4 *)((int)local_e0 + *(int *)(pcVar10 + -0xc)) = uVar2;
  local_b4[0] = avrcp_set_folder_down;
  std::ios_base::~ios_base((ios_base *)local_b4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(psVar5);
  }
  return;
}
