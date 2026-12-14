// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 handleGapBondCfm、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "gocgap"，并访问全局量 LAB_00132300，根据条件分支处理。
// 名称：FUN_00132188
// 地址：0x132188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00132188(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,short param_6,short param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  handleGapBondCfm(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (param_6 == 0x21 && param_7 == 0) {
    if ((*(short *)(param_1 + 0x104) == -1) || (*(char *)(param_1 + 0x48) == '\0')) {
      iVar2 = ap_is_log_enable();
      iVar5 = __stack_chk_guard;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), iVar5 = __stack_chk_guard, 1 < iVar2)) {
        __android_log_print(4,"gocgap","bonding success");
        iVar5 = __stack_chk_guard;
      }
    }
    else {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
      iVar5 = *(int *)(param_1 + 0xa4);
      *puVar3 = 0x8001;
      uVar4 = *(undefined4 *)(iVar5 + 0x44);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 0x40);
      *(undefined4 *)(puVar3 + 4) = uVar4;
      uVar4 = CsrUtf8StrDup(*(int *)(param_1 + 0xa4) + 10);
      *(undefined4 *)(puVar3 + 6) = uVar4;
      *(undefined1 *)((int)puVar3 + 0x11) = param_8;
      *(undefined1 *)(puVar3 + 8) = 0;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x104),0x1a0,puVar3);
      *(undefined2 *)(param_1 + 0x104) = 0xffff;
      iVar5 = __stack_chk_guard;
    }
  }
  else {
    if ((*(short *)(param_1 + 0x104) == -1) || (*(char *)(param_1 + 0x48) == '\0')) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,"gocgap","bonding failed");
        return;
      }
      goto LAB_00132300;
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    *(undefined1 *)(puVar3 + 8) = 2;
    *puVar3 = 0x8001;
    *(undefined1 *)(puVar3 + 2) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 7) = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
    *(undefined1 *)((int)puVar3 + 9) = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = param_8;
    *(undefined4 *)(puVar3 + 6) = 0;
    CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x104),0x1a0,puVar3);
    iVar5 = __stack_chk_guard;
    *(undefined2 *)(param_1 + 0x104) = 0xffff;
  }
  if (iVar1 == iVar5) {
    memset((void *)(param_1 + 4),0,0x33);
    return;
  }
LAB_00132300:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
