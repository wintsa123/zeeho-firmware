// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc943e、FUN_ram_02dbc5fa、FUN_ram_02e6869e、SOBJ_SetStreamRangeEnd、s，使用字符串 "[PE FILE] %s, seek to file end, line = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbcdc4
// 地址：0x2dbcdc4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbcdc4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_2c;
  int local_28 [2];

  local_2c = 0x800;
  local_28[0] = 0;
  local_28[1] = 0;
  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar3 = *(uint *)(param_1 + 0x578) - 1;
    iVar1 = *(int *)(param_1 + 0x57c) + -1;
    FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar1,uVar3,
                     (uint)(uVar3 < *(uint *)(param_1 + 0x578)) + iVar1);
  }
  iVar1 = FUN_ram_02dbc5fa(param_1);
  if (iVar1 < 0) {
    return -0xc;
  }
  if (iVar1 == 0x14) {
    FUN_ram_02e6869e("[PE FILE] %s, seek to file end, line = %d\n","PE_FILE_OnDataRequest",0x1a09);
  }
  else {
    if ((*(int *)(param_1 + 0x22c) == 1) &&
       (uVar3 = *(uint *)(param_1 + 0x580) - 1, iVar1 = *(int *)(param_1 + 0x584) + -1,
       iVar1 = FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar1,uVar3,
                                (uint)(uVar3 < *(uint *)(param_1 + 0x580)) + iVar1), iVar1 != 0)) {
      FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n",0x1a11,
                       "PE_FILE_OnDataRequest");
      return -6;
    }
    if (*(int *)(param_1 + 0x22c) == 2) {
      iVar1 = FUN_ram_02db7a08(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar1 == 0x14) {
        FUN_ram_02e6869e("[PE FILE] seek to file end\n");
        return 0;
      }
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x48);
    (*pcVar4)(*(undefined4 *)(param_1 + 0x5c0),local_28,pcVar4);
    if (*(int *)(param_1 + 0x22c) != 1) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x44);
      (*pcVar4)(*(undefined4 *)(param_1 + 0x5c0),&local_2c,pcVar4);
      uVar3 = (*(code *)**(undefined4 **)(param_1 + 0x5b8))
                        (param_1,*(undefined4 *)(param_1 + 0x48),local_2c,
                         (code *)**(undefined4 **)(param_1 + 0x5b8));
      uVar2 = *(uint *)(param_1 + 0x580);
      uVar5 = *(uint *)(param_1 + 0x550);
      if ((int)uVar3 < 1) {
        if ((uVar5 == uVar2) && (*(int *)(param_1 + 0x554) == *(int *)(param_1 + 0x584))) {
          FUN_ram_02e6869e("Program End !!! (%d)\n",uVar3);
          FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
        }
        else {
          if (0x13 < *(uint *)(param_1 + 0x7d4)) {
            FUN_ram_02e6869e("[PE FILE ERR] PE READ FILE ERROR(at %x times), ABORT PLAYBACK!!!!\n");
            return -0xc;
          }
          FUN_ram_02e6869e("PE dReadErrorCnt:%x!!!\n");
          uVar7 = *(undefined4 *)(param_1 + 0x44);
          *(int *)(param_1 + 0x7d4) = *(int *)(param_1 + 0x7d4) + 1;
          iVar1 = FUN_ram_02dc507e(param_1 + 0x48);
          FUN_ram_02d7ce9c(uVar7,local_28[0] + iVar1,0);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x7d4) = 0;
        uVar6 = ((int)uVar3 >> 0x1f) + *(int *)(param_1 + 0x554) + (uint)(uVar3 + uVar5 < uVar3);
        if ((*(uint *)(param_1 + 0x584) < uVar6) ||
           ((uVar6 == *(uint *)(param_1 + 0x584) && (uVar2 < uVar3 + uVar5)))) {
          uVar3 = (uVar2 + 1) - uVar5;
        }
        uVar2 = *(uint *)(param_1 + 0x48) >> 5;
        FUN_ram_02d1a22a(uVar2 << 5,
                         ((*(uint *)(param_1 + 0x48) + local_2c + 0x1f >> 5) - uVar2) * 0x20);
        uVar2 = *(uint *)(param_1 + 0x550);
        uVar5 = uVar2 + uVar3;
        *(uint *)(param_1 + 0x550) = uVar5;
        *(uint *)(param_1 + 0x554) =
             *(int *)(param_1 + 0x554) + ((int)uVar3 >> 0x1f) + (uint)(uVar5 < uVar2);
        uVar7 = *(undefined4 *)(param_1 + 0x44);
        iVar1 = FUN_ram_02dc507e(param_1 + 0x48);
        FUN_ram_02d7ce9c(uVar7,iVar1 + local_28[0],uVar3 - local_28[0]);
        param_1 = param_1 + *(int *)(param_1 + 0x814) * 4;
        *(uint *)(param_1 + 0x7ec) = uVar3 + *(int *)(param_1 + 0x7ec);
      }
    }
  }
  return 0;
}
