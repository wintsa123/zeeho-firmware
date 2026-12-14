// 功能：实现 xmlGetDtdElementDesc：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlHashLookup2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetDtdElementDesc
// 地址：0x4e494
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdElementDesc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  uVar2 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x28);
      uVar2 = 0;
      if (iVar3 != 0) {
        uStack_18 = param_3;
        iVar1 = xmlSplitQName2(param_2,&local_1c,param_3,0,param_1);
        if (iVar1 == 0) {
        }
        else {
          param_2 = iVar1;
        }
        uVar2 = xmlHashLookup2(iVar3,param_2,local_1c);
        if (local_1c != 0) {
          (*xmlFree)();
        }
        if (iVar1 != 0) {
          (*xmlFree)(iVar1);
        }
      }
    }
  }
  return uVar2;
}
