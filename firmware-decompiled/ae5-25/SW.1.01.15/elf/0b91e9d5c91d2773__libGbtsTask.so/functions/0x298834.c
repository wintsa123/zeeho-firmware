// 功能：实现 CsrAmFindStreamByAppSrcType：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFindStreamByAppSrcType
// 地址：0x298834
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindStreamByAppSrcType(int param_1,undefined4 param_2,short param_3)

{
  undefined4 *puVar1;
  short local_14;
  short local_12;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x20);
  while ((puVar1 != (undefined4 *)0x0 &&
         (((local_14 = (short)param_2, *(short *)(puVar1 + 7) != local_14 ||
           ((local_12 = (short)((uint)param_2 >> 0x10), *(short *)((int)puVar1 + 0x1e) != local_12
            && (local_12 != -1)))) || ((*(short *)(puVar1 + 8) != param_3 && (param_3 != -1))))))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
