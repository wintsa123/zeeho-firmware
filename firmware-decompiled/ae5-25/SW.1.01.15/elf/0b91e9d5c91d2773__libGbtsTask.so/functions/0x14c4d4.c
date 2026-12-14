// 功能：实现 CsrBtHiddDataConnectedHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memcpy，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHiddDataConnectedHandler
// 地址：0x14c4d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddDataConnectedHandler(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  void *pvVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtHiddDataConnectedHandler");
  }
  **(undefined1 **)(iVar6 + 8) = 0xa0;
  **(byte **)(iVar6 + 8) = **(byte **)(iVar6 + 8) | 1;
  uVar4 = *(ushort *)(iVar6 + 4);
  uVar1 = *(ushort *)(param_1 + 0x18);
  pvVar5 = *(void **)(iVar6 + 8);
  if (uVar4 < uVar1) {
    iVar3 = param_1[0x19];
  }
  else {
    *(ushort *)(param_1 + 0x17) = uVar1;
    *(ushort *)((int)param_1 + 0x5a) = uVar4;
    param_1[0x15] = (int)pvVar5;
    pvVar5 = (void *)CsrPmemAlloc(uVar1);
    pvVar5 = memcpy(pvVar5,*(void **)(iVar6 + 8),(uint)*(ushort *)(param_1 + 0x17));
    uVar4 = *(ushort *)(param_1 + 0x17);
    iVar3 = param_1[0x19];
  }
  CsrBtCml2caDataReq_struct(iVar3,uVar4,pvVar5,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
