// 功能：实现 xmlXPathRegisterNs：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry、xmlStrdup、xmlHashUpdateEntry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathRegisterNs
// 地址：0x5c9fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathRegisterNs(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    if (*(int *)(param_1 + 0x58) == 0) {
      uVar1 = xmlHashCreate(10);
      *(undefined4 *)(param_1 + 0x58) = uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 != 0) {
      if (param_3 == 0) {
        uVar1 = xmlHashRemoveEntry(iVar2,param_2,xmlFree);
        return uVar1;
      }
      uVar1 = xmlStrdup(param_3);
      uVar1 = xmlHashUpdateEntry(iVar2,param_2,uVar1,xmlFree);
      return uVar1;
    }
  }
  return 0xffffffff;
}
