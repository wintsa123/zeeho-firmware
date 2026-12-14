// 功能：实现 CsrBtHfpHandler：处理相关业务逻辑；调用 CsrBtHfXStateMapScoPcmIndHandler、CsrGeneralExceptionWithInfo、CsrBtCmFreeUpstreamMessageContents、ap_is_log_enable、get_log_level，使用字符串 "Unknown CM prim or undefined state IN HF stat…"，并访问全局量 DAT_00466d90，根据条件分支处理。
// 名称：CsrBtHfpHandler
// 地址：0x177f08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfpHandler(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;

  iVar1 = __stack_chk_guard;
  puVar6 = *(ushort **)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(short *)(param_1 + 0x14) == 0x104) {
    uVar4 = (uint)*puVar6;
    if ((uVar4 ^ 0x8000) < 0xe) {
      uVar3 = (uint)*(byte *)(iVar5 + 4);
      if ((uVar3 < 5) &&
         (*(code **)(&DAT_00466d90 + ((uVar4 ^ 0x8000) + uVar3 * 0xe) * 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00178042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_00466d90 + ((uVar4 ^ 0x8000) + uVar3 * 0xe) * 4))();
        return;
      }
    }
    else {
      if (uVar4 == 0x8717) {
        CsrBtHfXStateMapScoPcmIndHandler();
        return;
      }
      uVar3 = (uint)*(byte *)(iVar5 + 4);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_00309674,uVar3,uVar4,"Unknown CM prim or undefined state IN HF statehandler",
               0x31388c,0x169);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined4 *)(param_1 + 0x10));
      return;
    }
    goto LAB_00178074;
  }
  if (*(short *)(param_1 + 0x14) == 0x10e) {
    uVar4 = (uint)*puVar6;
    if (uVar4 < 0x23) {
      uVar3 = (uint)*(byte *)(iVar5 + 4);
      if ((uVar3 < 5) && (*(code **)(&DAT_00466ad4 + (uVar3 * 0x23 + uVar4) * 4) != (code *)0x0)) {
        (**(code **)(&DAT_00466ad4 + (uVar3 * 0x23 + uVar4) * 4))();
        uVar4 = (uint)*puVar6;
      }
      else {
LAB_00178046:
        CsrGeneralExceptionWithInfo(&DAT_00309674,uVar3,uVar4,0x313854,0x31388c,0x14c);
        uVar4 = (uint)*puVar6;
      }
    }
    else if (uVar4 != 0x100) {
      uVar3 = (uint)*(byte *)(iVar5 + 4);
      goto LAB_00178046;
    }
    if (((*(int *)(&DAT_00466ad4 + (uVar4 + (uint)*(byte *)(iVar5 + 4) * 0x23) * 4) == 0) &&
        (iVar2 = ap_is_log_enable(), iVar2 != 0)) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"func NULL %x,%x",*(undefined1 *)(iVar5 + 4),*puVar6);
    }
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_00309674,*(undefined1 *)(iVar5 + 4),0xff,
               "Unknown primitive type received IN HF statehandler",0x31388c,0x176);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00178074:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
