// 功能：实现 CsrAmFindStreamByAppSinkType：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFindStreamByAppSinkType
// 地址：0x298884
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CsrAmFindStreamByAppSinkType(int param_1,undefined4 param_2,short param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short local_10;
  short local_e;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x20);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    for (puVar2 = (undefined4 *)CsrCmnListElementGetFirst(puVar1 + 0xe); puVar2 != (undefined4 *)0x0
        ; puVar2 = (undefined4 *)*puVar2) {
      local_10 = (short)param_2;
      if (((*(short *)(puVar2 + 3) == local_10) &&
          ((local_e = (short)((uint)param_2 >> 0x10), *(short *)((int)puVar2 + 0xe) == local_e ||
           (local_e == -1)))) && ((*(short *)(puVar2 + 4) == param_3 || (param_3 == -1)))) {
        return puVar1;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}
