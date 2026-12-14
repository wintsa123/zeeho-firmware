// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、__stack_chk_fail，使用字符串 "%s gattid:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d5684
// 地址：0x2d5684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5684(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_1d;
  int local_1c;

  iVar3 = *(int *)(param_1 + 4);
  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s gattid:%d","csrBtGattConnScatternetEnable",
                        *(undefined4 *)(iVar3 + 8));
  }
  if (param_2 == 1) {
    local_1d = 10;
    uVar2 = (uint)*(ushort *)(iVar3 + 0x54);
    if (-1 < (int)(uVar2 << 0x1c)) {
      iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
      if (iVar1 == 0) goto LAB_002d56ac;
      uVar2 = (uint)*(ushort *)(iVar3 + 0x54);
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s leProcedure:%d state:%d",
                            "csrBtGattConnScatternetEnable",*(undefined2 *)(iVar3 + 0x54),local_1d);
        bVar4 = true;
        goto LAB_002d56ae;
      }
      goto LAB_002d56ca;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"Central & Peripheral at the same time");
      bVar4 = false;
      goto LAB_002d56ae;
    }
  }
  else if (param_2 == 2) {
    local_1d = 3;
    if (-1 < (int)((uint)*(ushort *)(iVar3 + 0x54) << 0x1f)) {
      iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
      if (iVar1 == 0) {
        iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindConnectedLeConn,0);
        bVar4 = iVar1 != 0;
        goto LAB_002d56ae;
      }
    }
LAB_002d56ca:
    bVar4 = true;
    goto LAB_002d56ae;
  }
LAB_002d56ac:
  bVar4 = false;
LAB_002d56ae:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
