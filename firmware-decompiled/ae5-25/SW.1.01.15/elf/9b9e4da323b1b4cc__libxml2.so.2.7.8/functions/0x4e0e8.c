// 功能：实现 xmlGetID：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetID
// 地址：0x4e0e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetID(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x40) == 0)) ||
     (iVar2 = xmlHashLookup(), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = param_1;
    }
  }
  return iVar1;
}
