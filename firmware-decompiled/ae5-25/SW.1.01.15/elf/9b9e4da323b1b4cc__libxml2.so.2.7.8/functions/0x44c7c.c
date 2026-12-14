// 功能：实现 xmlNodeSetSpacePreserve：设置、写入或发送数据；调用 xmlSearchNsByHref、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNodeSetSpacePreserve
// 地址：0x44c7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeSetSpacePreserve(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) - 3U < 0x13)) ||
     (iVar1 = xmlSearchNsByHref(*(undefined4 *)(param_1 + 0x20),param_1,
                                "http://www.w3.org/XML/1998/namespace"), iVar1 == 0)) {
    return;
  }
  if (param_2 == 0) {
    pcVar2 = "default";
  }
  else {
    if (param_2 != 1) {
      return;
    }
    pcVar2 = "preserve";
  }
  xmlSetNsProp(param_1,iVar1,"space",pcVar2);
  return;
}
