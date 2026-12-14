// 功能：实现 xmlXPathRegisterVariableNS：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry2、xmlHashUpdateEntry2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathRegisterVariableNS
// 地址：0x5c97e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathRegisterVariableNS(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = param_2;
    uVar3 = param_3;
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar1 = xmlHashCreate();
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      if (param_4 == 0) {
        uVar3 = xmlHashRemoveEntry2(iVar2,param_2,param_3,0x5bf11);
        return uVar3;
      }
      uVar3 = xmlHashUpdateEntry2(iVar2,param_2,param_3,param_4,0x5bf11,iVar4,uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}
