// 功能：实现 CsrBtMapcAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcAppInit
// 地址：0xfd6b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAppInit(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *__s;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  __s = (undefined2 *)CsrPmemAlloc(0x10);
  memset(__s,0,0x10);
  *param_1 = __s;
  mapcAppInstData = __s;
  *(undefined1 *)(__s + 4) = 0;
  *__s = CSR_BT_MAPC_APP_IFACEQUEUE;
  puVar4 = (undefined2 *)CsrPmemAlloc(4);
  iVar3 = __stack_chk_guard;
  uVar1 = *__s;
  *puVar4 = 0;
  puVar4[1] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar4);
  return;
}
