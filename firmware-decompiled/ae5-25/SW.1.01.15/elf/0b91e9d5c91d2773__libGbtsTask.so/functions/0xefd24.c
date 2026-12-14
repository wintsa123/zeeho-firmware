// 功能：实现 GocAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：GocAppHandler
// 地址：0xefd24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GocAppHandler(int *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short local_22;
  short *local_20;
  int local_1c;

  iVar4 = *param_1;
  local_20 = (short *)0x0;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  CsrSchedMessageGet(&local_22,&local_20);
  psVar2 = local_20;
  *(short **)(iVar4 + 4) = local_20;
  if (local_22 == 0x1035) {
    sVar1 = *local_20;
    if (sVar1 == 2) {
      if (*(code **)(local_20 + 2) == (code *)0x0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,0x2fe290);
        }
      }
      else {
        (**(code **)(local_20 + 2))(*(undefined4 *)(local_20 + 4));
      }
    }
    else if (sVar1 == 3) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,0x2fe254,*(undefined4 *)(psVar2 + 2));
      }
      if (ap_socket_on_at_command == (code *)0x0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,0x2fe270);
        }
      }
      else {
        (*ap_socket_on_at_command)(*(undefined4 *)(psVar2 + 2));
      }
      CsrPmemFree(*(undefined4 *)(psVar2 + 2));
    }
    else if (sVar1 == 1) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,0x2fe238,*(undefined4 *)(psVar2 + 2));
      }
      ap_on_at_command(*(undefined4 *)(psVar2 + 2));
      CsrPmemFree(*(undefined4 *)(psVar2 + 2));
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2fe2b8,0x2fe200,*psVar2);
      }
    }
    CsrPmemFree(*(undefined4 *)(iVar4 + 4));
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2fe2d0,local_22);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
