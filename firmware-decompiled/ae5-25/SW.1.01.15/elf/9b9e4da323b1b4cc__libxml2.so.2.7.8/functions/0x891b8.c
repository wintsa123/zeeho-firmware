// 功能：实现 xmlSchemaValidateDoc：检查条件或比较数据并返回判断结果；调用 xmlDocGetRootElement、FUN_00088f10、FUN_0007bdf8，使用字符串 "The document has no document element"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateDoc
// 地址：0x891b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidateDoc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x18) = param_2;
    iVar1 = xmlDocGetRootElement(param_2);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x50) = iVar1;
      uVar2 = FUN_00088f10(param_1);
      return uVar2;
    }
    FUN_0007bdf8(param_1,0x750,param_2,0,"The document has no document element",0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  return uVar2;
}
