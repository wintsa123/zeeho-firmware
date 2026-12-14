// 功能：实现 xmlXPathCastNodeSetToNumber：设置、写入或发送数据；调用 xmlXPathCastNodeSetToString、xmlXPathStringEvalNumber，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCastNodeSetToNumber
// 地址：0x5e974
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeSetToNumber(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = (undefined4)xmlXPathNAN;
  }
  else {
    uVar1 = xmlXPathCastNodeSetToString();
    uVar2 = xmlXPathStringEvalNumber();
    (*xmlFree)(uVar1);
  }
  return uVar2;
}
