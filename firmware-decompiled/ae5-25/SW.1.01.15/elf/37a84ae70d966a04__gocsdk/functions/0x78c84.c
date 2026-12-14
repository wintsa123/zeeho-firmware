// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、std::ios_base::ios_base、std::ios::init、std::locale::locale、std::__ostream_insert<char,std::char_traits<char>>，使用字符串 "length > 0U"，并访问全局量 LAB_00078f18，根据条件分支处理。
// 名称：FUN_00078c84
// 地址：0x78c84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00078fb8 */
/* WARNING: Removing unreachable block (ram,0x000790b8) */
/* WARNING: Removing unreachable block (ram,0x000790a4) */
/* WARNING: Removing unreachable block (ram,0x000790cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00078c84(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  ostream *poVar3;
  string *psVar4;
  allocator *paVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  undefined1 auStack_e8 [4];
  char *local_e4;
  code *local_e0 [2];
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  locale alStack_c0 [4];
  undefined4 local_bc;
  code *local_b8;
  code *local_b4 [28];
  uint local_44;
  undefined1 local_40;
  undefined1 local_3f;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  local_2c = __stack_chk_guard;
  if (param_1 != 0) {
    return;
  }
  std::ios_base::ios_base((ios_base *)local_b4);
  uVar2 = _avrcp_get_status;
  pcVar9 = _pthread_join;
  local_40 = 0;
  local_b4[0] = avrcp_set_folder_down;
  local_3f = 0;
  iVar7 = *(int *)(_pthread_join + -0xc);
  local_e0[0] = pcVar9;
  local_44 = param_1;
  local_3c = param_1;
  local_38 = param_1;
  local_34 = param_1;
  local_30 = param_1;
  *(undefined4 *)((ostream *)local_e0 + iVar7) = _avrcp_get_status;
  std::ios::init((streambuf *)((ostream *)local_e0 + iVar7));
  local_e0[0] = register_app_le_callback;
  local_b4[0] = _Jv_RegisterClasses;
  local_e0[1] = exp;
  local_d8 = param_1;
  local_d4 = param_1;
  local_d0 = param_1;
  local_cc = param_1;
  local_c8 = param_1;
  local_c4 = param_1;
  std::locale::locale(alStack_c0);
  local_bc = 0x10;
  local_e0[1] = malloc;
  local_b8 = strtol;
  std::ios::init((streambuf *)local_b4);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_e0,"length > 0U",0xb);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_e0," (",2);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)local_e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3," vs. ",5);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  psVar4 = operator_new(4);
  *(code **)psVar4 = strtol;
  if (local_c8 == 0) {
    std::string::assign(psVar4);
  }
  else {
    if (local_d0 < local_c8) {
      local_e4 = std::string::_S_construct<char*>(psVar4,local_c8,auStack_e8,0);
      std::string::swap(psVar4);
      paVar5 = (allocator *)(local_e4 + -0xc);
      if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00078f18;
      piVar8 = (int *)(local_e4 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
    }
    else {
      local_e4 = std::string::_S_construct<char*>(psVar4,local_d0,auStack_e8,0);
      std::string::swap(psVar4);
      paVar5 = (allocator *)(local_e4 + -0xc);
      if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00078f18;
      piVar8 = (int *)(local_e4 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
    }
    DataMemoryBarrier(0xf);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy(paVar5);
    }
  }
LAB_00078f18:
  local_e0[0] = register_app_le_callback;
  local_b4[0] = _Jv_RegisterClasses;
  local_e0[1] = malloc;
  if ((allocator *)(local_b8 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pcVar6 = local_b8 + -4;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *(int *)pcVar6;
      bVar1 = (bool)hasExclusiveAccess(pcVar6);
    } while (!bVar1);
    *(int *)pcVar6 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b8 + -0xc));
    }
  }
  local_e0[1] = exp;
  std::locale::~locale(alStack_c0);
  local_e0[0] = pcVar9;
  *(undefined4 *)((int)local_e0 + *(int *)(pcVar9 + -0xc)) = uVar2;
  local_b4[0] = avrcp_set_folder_down;
  std::ios_base::~ios_base((ios_base *)local_b4);
  FUN_00072600((ostream *)local_e0,
               "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/real_fourier.cc",0x21,
               psVar4);
                    /* WARNING: Subroutine does not return */
  FUN_00072144((ostream *)local_e0);
}
