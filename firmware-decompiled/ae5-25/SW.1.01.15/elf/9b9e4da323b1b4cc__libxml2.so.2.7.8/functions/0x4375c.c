// 功能：实现 xmlNodeAddContent：设置、写入或发送数据；调用 xmlStrlen、xmlNodeAddContentLen，根据条件分支处理。
// 名称：xmlNodeAddContent
// 地址：0x4375c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeAddContent(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  uVar1 = xmlStrlen(param_2);
  xmlNodeAddContentLen(param_1,param_2,uVar1,param_4);
  return;
}
