// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathParseNCName，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000715b0
// 地址：0x715b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000715b0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 uVar2;

  *param_2 = 0;
  uVar2 = xmlXPathParseNCName();
  if (((int)uVar2 == 0) || (*(char *)*param_1 != ':')) {
    return;
  }
  *param_2 = (int)uVar2;
  cVar1 = *(char *)*param_1;
  if (cVar1 != '\0') {
    *param_1 = (char *)*param_1 + 1;
  }
  xmlXPathParseNCName(param_1,(int)((ulonglong)uVar2 >> 0x20),cVar1,param_4);
  return;
}
