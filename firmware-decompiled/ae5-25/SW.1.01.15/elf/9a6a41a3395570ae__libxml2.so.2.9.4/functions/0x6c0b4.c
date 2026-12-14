// 功能：实现 xmlXPathVariableLookupNS：查询、读取或获取所需数据；调用 xmlHashLookup2、FUN_0006c058，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathVariableLookupNS
// 地址：0x6c0b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathVariableLookupNS(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  if ((*(code **)(param_1 + 0x5c) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60)), iVar1 != 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x10) == 0 || param_2 == 0) {
    return 0;
  }
  uVar2 = xmlHashLookup2(*(int *)(param_1 + 0x10),param_2,param_3);
  iVar1 = FUN_0006c058(param_1,uVar2);
  return iVar1;
}
