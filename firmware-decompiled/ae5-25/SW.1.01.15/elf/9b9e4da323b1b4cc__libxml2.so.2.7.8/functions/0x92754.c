// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaGetPredefinedType、xmlSchemaValPredefTypeNode、xmlSchemaCompareValues、xmlSchemaFreeValue，使用字符串 "http://www.w3.org/2001/XMLSchema"，根据条件分支处理，返回处理结果。
// 名称：FUN_00092754
// 地址：0x92754
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00092754(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  if ((((param_2 != 0) && (param_3 != 0)) && (param_6 != 0)) &&
     (iVar1 = xmlSchemaGetPredefinedType(param_2,"http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) {
    if (param_5 == 0) {
      iVar2 = xmlSchemaValPredefTypeNode(iVar1,param_3,&local_20,param_4);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (local_20 == 0) {
        return 0xffffffff;
      }
    }
    else {
      local_20 = param_5;
    }
    iVar1 = xmlSchemaValPredefTypeNode(iVar1,param_6,&local_1c,param_7);
    if (iVar1 == 0) {
      if (local_20 != 0) {
        iVar1 = xmlSchemaCompareValues(local_20,local_1c);
        if (local_20 != param_5) {
          xmlSchemaFreeValue();
        }
        xmlSchemaFreeValue(local_1c);
        if (iVar1 != -2) {
          return (uint)(iVar1 == 0);
        }
      }
    }
    else if ((param_5 == 0) && (local_20 != 0)) {
      xmlSchemaFreeValue();
    }
  }
  return 0xffffffff;
}
