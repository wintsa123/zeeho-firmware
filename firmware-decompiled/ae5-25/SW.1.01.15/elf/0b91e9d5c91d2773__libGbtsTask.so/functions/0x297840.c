// 功能：实现 CsrHqInsertSubscriber：设置、写入或发送数据；调用 CsrCmnListElementAddLast，读写参数对象字段。
// 名称：CsrHqInsertSubscriber
// 地址：0x297840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqInsertSubscriber
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;

  iVar1 = CsrCmnListElementAddLast(param_1,0x10);
  *(undefined2 *)(iVar1 + 8) = param_2;
  *(undefined2 *)(iVar1 + 10) = param_3;
  *(undefined1 *)(iVar1 + 0xc) = param_4;
  return;
}
