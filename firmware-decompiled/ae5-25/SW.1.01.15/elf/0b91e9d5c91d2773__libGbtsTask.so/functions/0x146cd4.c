// 功能：实现 CsrBtOppcAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtBdAddrZero、ap_is_log_enable、get_log_level、__android_log_print，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOppcAppInit
// 地址：0x146cd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppcAppInit(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 auStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  puVar1 = (undefined2 *)CsrPmemAlloc(0x1038);
  *param_1 = puVar1;
  *(undefined1 *)(puVar1 + 9) = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined1 *)((int)puVar1 + 0x27) = 0;
  puVar1[0x814] = 0;
  *(undefined1 *)(puVar1 + 0x815) = 0;
  *(undefined1 *)((int)puVar1 + 0x102b) = 0;
  *(undefined1 *)(puVar1 + 0x818) = 0;
  *(undefined1 *)((int)puVar1 + 0x1031) = 0;
  *(undefined4 *)(puVar1 + 0x81a) = 0;
  *(undefined1 *)(puVar1 + 0x819) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 1;
  *(undefined1 *)((int)puVar1 + 0x1033) = 1;
  gOppPinst = puVar1;
  CsrBtBdAddrZero(auStack_24);
  *puVar1 = CSR_BT_OPPC_APP_IFACEQUEUE;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x3110d0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
