// 功能：实现 hfp_send_clcc：设置、写入或发送数据；调用 __stack_chk_fail、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel，使用字符串 "hf err connection:%d"，并访问全局量 LAB_0012ae6e，根据条件分支处理。
// 名称：hfp_send_clcc
// 地址：0x12ad94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_send_clcc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;

  iVar3 = FUN_0012af20;
  iVar5 = _FUN_0012af20 + 0x12ada8;
  piVar6 = *(int **)(FUN_0012af20 + 0x12ef54);
  iVar7 = *piVar6;
  piVar10 = *(int **)(FUN_0012af20 + 0x12f084);
  do {
    iVar8 = *piVar10;
    if (iVar8 == 0) {
LAB_0012ae6e:
      if (iVar7 == *piVar6) {
        return;
      }
LAB_0012af1a:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (2 < param_2) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        if (iVar7 == *piVar6) {
          __android_log_print(6,&DAT_002fd634,"hf err connection:%d",param_2);
          return;
        }
        goto LAB_0012af1a;
      }
      goto LAB_0012ae6e;
    }
    iVar1 = ap_is_log_enable();
    iVar9 = param_2 << 6;
    if (iVar1 != 0) {
      iVar1 = get_log_level();
      iVar9 = param_2 * 0x40;
      if (1 < iVar1) {
        __android_log_print(4,&DAT_002fd634,iVar5,param_1,param_2,
                            *(undefined4 *)(iVar8 + param_2 * 0x3b0 + 0x240));
      }
    }
    iVar1 = iVar8 + (iVar9 + param_2 * -5) * 0x10;
    if (*(int *)(iVar1 + 0x240) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar1 + 0x240),0);
      *(undefined4 *)(iVar1 + 0x240) = 0;
    }
    if (param_1 != 0) {
      uVar2 = CsrSchedTimerSet(param_1 * 1000,0x12ba2d,param_2,0);
      *(undefined4 *)(iVar8 + (iVar9 + param_2 * -5) * 0x10 + 0x240) = uVar2;
      goto LAB_0012ae6e;
    }
    iVar8 = iVar8 + (iVar9 + param_2 * -5) * 0x10;
    if (*(char *)(iVar8 + 0x25d) == '\0') {
      set_clcc_numberlist_status(param_2);
      *(undefined1 *)(iVar8 + 0x25d) = 1;
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *puVar4 = 0xd;
      iVar5 = *piVar6;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar8 + 0x2c);
      if (iVar7 == iVar5) {
        CsrSchedMessagePut(**(undefined2 **)(iVar3 + 0x12f4cc),0x10e);
        return;
      }
      goto LAB_0012af1a;
    }
    iVar8 = ap_is_log_enable();
    param_1 = 1000;
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"clcc ok not answer,must wait 1 sec");
    }
  } while( true );
}
