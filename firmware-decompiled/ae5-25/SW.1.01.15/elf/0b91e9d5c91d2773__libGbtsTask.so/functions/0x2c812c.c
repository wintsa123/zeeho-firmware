// 功能：实现 CsrBtAncsAppInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 memset、__stack_chk_fail、CsrCmnListInit，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAncsAppInitInstanceData
// 地址：0x2c812c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAncsAppInitInstanceData(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0xa8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)param_1 + 0x38) = 0xff;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)((int)param_1 + 0x40) = 0;
  iVar3 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListInit((int)param_1 + 0x44,0,CsrBtGattAppInitDbPrimList,CsrBtGattAppFreeDbPrimList);
  iVar1 = __stack_chk_guard;
  *(undefined2 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
