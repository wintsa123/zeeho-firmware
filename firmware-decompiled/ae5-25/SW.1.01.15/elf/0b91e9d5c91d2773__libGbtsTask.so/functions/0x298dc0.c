// 功能：实现 CsrAmStoreNewSinkId：设置、写入或发送数据；调用 CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmStoreNewSinkId
// 地址：0x298dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStoreNewSinkId(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  byte bVar2;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x44);
  for (bVar2 = 0; bVar2 < *(byte *)(param_1 + 0x5c); bVar2 = bVar2 + 1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    if (*(short *)(puVar1 + 2) == -1) {
      *(undefined2 *)(puVar1 + 2) = param_2;
      return;
    }
    *(undefined2 *)((int)puVar1 + 10) = param_2;
  }
  return;
}
