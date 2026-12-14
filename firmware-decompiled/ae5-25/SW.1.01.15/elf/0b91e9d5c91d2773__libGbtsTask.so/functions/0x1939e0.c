// 功能：实现 CsrBtSdUtilDLAddCmInqRes：设置、写入或发送数据；调用 CsrBtSdUtilEirValidate、CsrPmemFree、CsrBtSdUtilEirCountTags、CsrBtSdUtilDLAdd、CsrBtSdUtilConvertEir2Info，操作全局量 LAB_00193a60，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilDLAddCmInqRes
// 地址：0x1939e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLAddCmInqRes(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  char local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar3 = CsrBtSdUtilEirValidate(*(undefined4 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x11));
  if (iVar3 == 0) {
    CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined1 *)(param_2 + 0x11) = 0;
    uVar4 = 0;
    uVar6 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    uVar6 = (ushort)*(byte *)(param_2 + 0x11);
  }
  sVar2 = CsrBtSdUtilEirCountTags(uVar6,uVar4);
  sVar2 = uVar6 + sVar2 * 2;
  iVar3 = CsrBtSdUtilDLAdd(param_1,param_2 + 4,sVar2,*(uint *)(param_2 + 0x18) & 1 ^ 1,&local_1d,0);
  if ((*(int *)(param_2 + 0x18) << 0x1f < 0) &&
     (*(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 8, sVar2 != 0 && local_1d != '\0')) {
    CsrBtSdUtilConvertEir2Info
              (*(undefined1 *)(param_2 + 0x11),*(undefined4 *)(param_2 + 0x14),iVar3 + 0xd4,
               *(undefined4 *)(iVar3 + 0xd8));
    if ((-1 < *(int *)(iVar3 + 0x18) << 0x1b) &&
       (iVar5 = CsrBtSdInfoCheckTag(*(undefined2 *)(iVar3 + 0xd4),*(undefined4 *)(iVar3 + 0xd8),9),
       iVar5 != 0)) {
      *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x10;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0xc);
    if (*(int *)(iVar3 + 0x10) == iVar5) goto LAB_00193a60;
  }
  CsrBtSdUtilUpdateTrustedDeviceList(iVar3);
  iVar5 = *(int *)(param_2 + 0xc);
LAB_00193a60:
  *(int *)(iVar3 + 0x10) = iVar5;
  iVar5 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_2 + 0x10);
  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x1001;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  if (local_1c != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
