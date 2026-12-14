// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、__assert_fail，使用字符串 "col->list"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001557c
// 地址：0x1557c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_0001557c(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x20);
  iVar2 = 0;
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("col->list","collection.c",0x29,"collection_init");
  }
  while( true ) {
    *(undefined4 *)((int)pvVar1 + iVar2) = 0;
    iVar2 = iVar2 + 4;
    if (iVar2 == 0x20) break;
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = 8;
  return;
}
