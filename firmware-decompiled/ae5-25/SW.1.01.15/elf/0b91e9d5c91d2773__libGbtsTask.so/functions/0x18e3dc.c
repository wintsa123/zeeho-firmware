// 功能：实现 CsrBtSdScReadDeviceRecordIndHandler：查询、读取或获取所需数据；调用 CsrBtSdUtilDLAddDevicePropertiesType、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0018e430，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdScReadDeviceRecordIndHandler
// 地址：0x18e3dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdScReadDeviceRecordIndHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar3 = *param_1;
  uVar2 = 0;
  if (*(int *)(iVar3 + 4) != 0) {
    do {
      while( true ) {
        if (*(int *)(iVar3 + 0x10) != 0) break;
        CsrBtSdUtilDLAddDevicePropertiesType(param_1,*(int *)(iVar3 + 8) + iVar4);
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + 0x54;
        if (*(uint *)(iVar3 + 4) <= uVar2) goto LAB_0018e430;
      }
      CsrBtSdUtilDLAddDevicePropertiesType
                (param_1,*(int *)(iVar3 + 8) + iVar4,*(int *)(iVar3 + 0x10) + uVar2 * 8);
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x54;
    } while (uVar2 < *(uint *)(iVar3 + 4));
  }
LAB_0018e430:
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x10));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 8));
  return;
}
