// 功能：实现 xmlAddNotationDecl：设置、写入或发送数据；调用 xmlHashCreateDict、FUN_0004bda8、xmlStrdup、xmlHashAddEntry、FUN_0004bec4，使用字符串 "xmlAddNotationDecl: Table creation failed! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddNotationDecl
// 地址：0x4ddfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * xmlAddNotationDecl(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0) {
    return (undefined8 *)0x0;
  }
  if (param_3 != 0) {
    if ((param_4 == 0) && (param_5 == 0)) {
      return (undefined8 *)0x0;
    }
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 == 0) {
      uVar2 = 0;
      if (*(int *)(param_2 + 0x20) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
      }
      iVar3 = xmlHashCreateDict(0,uVar2);
      *(int *)(param_2 + 0x24) = iVar3;
      if (iVar3 == 0) {
        FUN_0004bda8(param_1,"xmlAddNotationDecl: Table creation failed!\n");
        return (undefined8 *)0x0;
      }
    }
    puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
    if (puVar1 == (undefined8 *)0x0) {
      FUN_0004bda8(param_1,"malloc failed");
      return (undefined8 *)0x0;
    }
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    uVar2 = xmlStrdup(param_3);
    *(undefined4 *)puVar1 = uVar2;
    if (param_5 != 0) {
      uVar2 = xmlStrdup(param_5);
      *(undefined4 *)(puVar1 + 1) = uVar2;
    }
    if (param_4 != 0) {
      uVar2 = xmlStrdup(param_4);
      *(undefined4 *)((int)puVar1 + 4) = uVar2;
    }
    iVar3 = xmlHashAddEntry(iVar3,param_3,puVar1);
    if (iVar3 == 0) {
      return puVar1;
    }
    FUN_0004bec4(0,0x20e,"xmlAddNotationDecl: %s already defined\n",param_3);
    FUN_0004bd56(puVar1);
  }
  return (undefined8 *)0x0;
}
