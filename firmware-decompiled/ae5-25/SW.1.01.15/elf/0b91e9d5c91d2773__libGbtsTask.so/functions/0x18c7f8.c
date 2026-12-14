// 功能：实现 CsrBtSdReadDeviceInfoReqAllState：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtSdSendReadDeviceInfoCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdReadDeviceInfoReqAllState
// 地址：0x18c7f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceInfoReqAllState(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  puVar4 = (undefined4 *)(iVar3 + 4);
  iVar2 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,puVar4);
  if (iVar2 == 0) {
    CsrBtSdSendReadDeviceInfoCfm
              (*(undefined2 *)(iVar3 + 2),*puVar4,*(undefined4 *)(iVar3 + 8),0,4,0xf,
               *(undefined1 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0xe));
  }
  else {
    CsrBtSdSendReadDeviceInfoCfm
              (*(undefined2 *)(iVar3 + 2),*puVar4,*(undefined4 *)(iVar3 + 8),iVar2,0,0xf,
               (*(uint *)(iVar2 + 0x18) & 0xfff) >> 0xb,*(undefined2 *)(iVar3 + 0xe));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
