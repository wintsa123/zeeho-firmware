// 功能：实现 CsrBtSdSearchValidateImmResult：检查条件或比较数据并返回判断结果；调用 CsrBtSdInfoCheckTag、ap_is_log_enable、get_log_level、__android_log_print、FUN_00190ebc，使用字符串 "-eir not found name"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchValidateImmResult
// 地址：0x190fc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchValidateImmResult(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtSdInfoCheckTag(*(undefined2 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),9);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"-eir not found name");
      uVar4 = 0;
      goto LAB_00191078;
    }
  }
  else if ((*(int *)(param_1 + 0x60) != 0) &&
          (piVar3 = *(int **)(param_1 + 0x48), piVar3 != (int *)0x0)) {
    uVar4 = 0;
    do {
      iVar2 = FUN_00190ebc(piVar3,param_2,1,0);
      if ((iVar2 != 0) && (*(int *)(param_2 + 0x18) << 0x13 < 0)) {
        uVar4 = 1;
        CsrBtSdSendSearchResultInd((short)piVar3[4],0x800b,param_2);
        *(uint *)(param_2 + 0x1c) = 1 << *(sbyte *)((int)piVar3 + 9) | *(uint *)(param_2 + 0x1c);
      }
      if (((*(short *)(param_2 + 0x30) != 0) && (*(int *)(param_2 + 0x18) << 0x18 < 0)) &&
         (iVar2 = FUN_00190f58(piVar3,param_2,1,2), iVar2 != 0)) {
        uVar4 = 1;
        CsrBtSdSendSearchResultInd((short)piVar3[4],0x800b,param_2);
        *(uint *)(param_2 + 0x24) = 1 << *(sbyte *)((int)piVar3 + 9) | *(uint *)(param_2 + 0x24);
      }
      if (((*(short *)(param_2 + 0x70) != 0) && (*(int *)(param_2 + 0x18) << 0x17 < 0)) &&
         (iVar2 = FUN_00190f58(piVar3,param_2,1,3), iVar2 != 0)) {
        uVar4 = 1;
        CsrBtSdSendSearchResultInd((short)piVar3[4],0x800b,param_2);
        *(uint *)(param_2 + 0x28) = 1 << *(sbyte *)((int)piVar3 + 9) | *(uint *)(param_2 + 0x28);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    goto LAB_00191078;
  }
  uVar4 = 0;
LAB_00191078:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
