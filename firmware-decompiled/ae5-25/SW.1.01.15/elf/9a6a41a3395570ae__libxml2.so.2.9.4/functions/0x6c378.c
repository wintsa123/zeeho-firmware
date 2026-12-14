// 功能：实现 xmlXPathCastNodeSetToString：设置、写入或发送数据；调用 xmlStrdup、FUN_0006854c、xmlNodeGetContent、FUN_00067d50，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathCastNodeSetToString
// 地址：0x6c378
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeSetToString(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     (puVar2 = (undefined4 *)param_1[2], puVar2 == (undefined4 *)0x0)) {
    xmlStrdup("");
    return;
  }
  if (1 < *param_1) {
    FUN_0006854c();
    puVar2 = (undefined4 *)param_1[2];
  }
  iVar1 = xmlNodeGetContent(*puVar2);
  if (iVar1 == 0) {
    FUN_00067d50();
    return;
  }
  return;
}
