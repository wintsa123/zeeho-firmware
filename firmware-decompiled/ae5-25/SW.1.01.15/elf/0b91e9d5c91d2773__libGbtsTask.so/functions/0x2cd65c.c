// 功能：实现 CsrBtRsccAppInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 memset、__stack_chk_fail、gattAppClearHandles，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtRsccAppInitInstanceData
// 地址：0x2cd65c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppInitInstanceData(void *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0xac);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)param_1 + 0x38) = 0xff;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)((int)param_1 + 0x40) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  gattAppClearHandles(param_1);
  return;
}
