// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、std::string::assign、std::string::_S_construct<char*>、std::string::swap、DataMemoryBarrier，使用字符串 "%s"，并访问全局量 LAB_0006feb0，根据条件分支处理。
// 名称：FUN_0006fe30
// 地址：0x6fe30
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0006ff9c */
/* WARNING: Removing unreachable block (ram,0x000700e0) */
/* WARNING: Removing unreachable block (ram,0x000700f4) */
/* WARNING: Removing unreachable block (ram,0x000700cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0006fe30(undefined4 *param_1)

{
  bool bVar1;
  allocator *paVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined1 auStack_28 [4];
  code *local_24;
  char *local_20;
  int local_1c;

  uVar4 = param_1[6];
  local_1c = __stack_chk_guard;
  local_24 = strtol;
  if (uVar4 == 0) {
    std::string::assign((string *)&local_24);
  }
  else {
    if ((uint)param_1[4] < uVar4) {
      local_20 = std::string::_S_construct<char*>(param_1,uVar4,auStack_28,0);
      std::string::swap((string *)&local_24);
      paVar2 = (allocator *)(local_20 + -0xc);
      if (paVar2 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0006feb0;
      piVar5 = (int *)(local_20 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
    }
    else {
      local_20 = std::string::_S_construct<char*>(param_1,param_1[4],auStack_28,0);
      std::string::swap((string *)&local_24);
      paVar2 = (allocator *)(local_20 + -0xc);
      if (paVar2 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0006feb0;
      piVar5 = (int *)(local_20 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
    }
    DataMemoryBarrier(0xf);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
LAB_0006feb0:
  if ((uint)param_1[0x2d] < 5) {
    uVar3 = *(undefined4 *)(&DAT_00097038 + param_1[0x2d] * 4);
  }
  else {
    uVar3 = 0;
  }
  FUN_00071364(uVar3,0,0,"%s");
  if ((allocator *)(local_24 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pcVar7 = local_24 + -4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *(int *)pcVar7;
      bVar1 = (bool)hasExclusiveAccess(pcVar7);
    } while (!bVar1);
    *(int *)pcVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  paVar2 = (allocator *)(param_1[10] + -0xc);
  *param_1 = register_app_le_callback;
  param_1[0xb] = _Jv_RegisterClasses;
  param_1[1] = malloc;
  if (paVar2 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(param_1[10] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  param_1[1] = exp;
  std::locale::~locale((locale *)(param_1 + 8));
  *(undefined4 *)((int)param_1 + *(int *)(_pthread_join + -0xc)) = _avrcp_get_status;
  *(code **)(param_1 + 0xb) = avrcp_set_folder_down;
  std::ios_base::~ios_base((ios_base *)(param_1 + 0xb));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
