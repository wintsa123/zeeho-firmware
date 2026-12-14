// 功能：实现 CsrBtGattDbAllocReqExHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、FUN_002dce8c、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s start:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattDbAllocReqExHandler
// 地址：0x2df9c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAllocReqExHandler(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar8 + 4);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    sVar7 = *(short *)(iVar3 + 0xe);
    uVar6 = 6;
    if (sVar7 == 0) {
      uVar6 = 1;
      sVar7 = 0;
      if (*(short *)(iVar8 + 10) != 0) {
        iVar4 = FUN_002dce8c(*(undefined4 *)(param_1 + 0x28),*(short *)(iVar8 + 10),
                             *(undefined2 *)(iVar8 + 0xc));
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"%s start:0x%x","CsrBtGattDbAllocReqExHandler",iVar4);
        }
        if (iVar4 == 0) {
          sVar7 = *(short *)(iVar3 + 0xe);
          uVar6 = 5;
        }
        else {
          sVar7 = *(short *)(iVar8 + 8);
          sVar1 = *(short *)(iVar8 + 10);
          *(short *)(iVar3 + 0xe) = sVar7;
          *(short *)(iVar3 + 0x10) = sVar1 + sVar7;
          CsrCmnListSort(param_1 + 0x28,CsrBtGattAppInstSortByAttributeValue);
          sVar7 = *(short *)(iVar3 + 0xe);
          uVar6 = 0;
        }
      }
    }
    CsrBtGattDbAllocCfmSend
              (*(undefined4 *)(iVar8 + 4),uVar6,0x2e,sVar7,*(undefined2 *)(iVar3 + 0x10),
               *(undefined2 *)(iVar8 + 0xc));
    uVar6 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
