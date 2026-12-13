// 功能：按字段序列化 CsrDspmOperatorMessageCfm 消息。
// 名称：CsrDspmOperatorMessageCfmSer
// 地址：0x2a2644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorMessageCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  if (*(char *)((int)param_3 + 5) != '\0') {
    iVar3 = *(int *)(param_3 + 4);
    uVar7 = 0;
    do {
      iVar6 = uVar7 * 8;
      uVar5 = 0;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(iVar3 + uVar7 * 8));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + iVar6 + 2));
      iVar3 = *(int *)(param_3 + 4);
      iVar4 = iVar3 + iVar6;
      if (*(short *)(iVar4 + 2) != 0) {
        do {
          CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(iVar4 + 4) + uVar5 * 2));
          iVar3 = *(int *)(param_3 + 4);
          uVar5 = uVar5 + 1 & 0xffff;
          iVar4 = iVar3 + iVar6;
        } while (uVar5 < *(ushort *)(iVar4 + 2));
      }
      uVar7 = uVar7 + 1 & 0xffff;
    } while (uVar7 < *(byte *)((int)param_3 + 5));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
