// 功能：实现 CsrBtLeBrowserAppInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 memset、CsrPmemAlloc、__stack_chk_fail、CsrCmnListInit，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtLeBrowserAppInitInstanceData
// 地址：0x2c46e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppInitInstanceData(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0xa8);
  pvVar4 = (void *)CsrPmemAlloc(0x2c);
  pvVar4 = memset(pvVar4,0,0x2c);
  iVar2 = __stack_chk_guard;
  *(void **)((int)param_1 + 0x38) = pvVar4;
  *(undefined4 *)((int)param_1 + 0x34) = 0xff;
  *(undefined1 *)((int)pvVar4 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *(undefined2 *)((int)param_1 + 0x44) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xa4) = 0;
  iVar3 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListInit(*(undefined4 *)((int)param_1 + 0x38),0,CsrBtGattAppInitDbPrimList,
                 CsrBtGattAppFreeDbPrimList);
  bVar5 = iVar3 != __stack_chk_guard;
  *(undefined2 *)(*(int *)((int)param_1 + 0x38) + 0x18) = 0;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
