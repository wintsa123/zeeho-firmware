// 功能：实现 CsrAmNeedToSyncEndpoints：执行同步、等待或加解锁操作；调用 CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmNeedToSyncEndpoints
// 地址：0x298fa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

uint CsrAmNeedToSyncEndpoints(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
  *param_2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = 0;
  do {
    if (*(char *)(puVar1 + 8) == '\0') {
      *param_2 = (int)puVar1;
      uVar2 = 1;
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
    uVar3 = uVar2 ^ 1;
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
  } while (uVar3 != 0);
  return uVar2;
}
