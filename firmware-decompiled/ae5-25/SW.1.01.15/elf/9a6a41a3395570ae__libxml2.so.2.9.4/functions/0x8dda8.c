// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、xmlValidateQName、xmlSplitQName2、FUN_0008aad0、xmlStrdup，使用字符串 "xmlSchemaValidateNotation"，并访问全局量 LAB_0008de40，根据条件分支处理。
// 名称：FUN_0008dda8
// 地址：0x8dda8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008dda8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_24;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0008dcbc(param_1,"xmlSchemaValidateNotation","a schema is needed on the validation context")
    ;
    return -1;
  }
  local_24 = xmlValidateQName(param_4,1);
  if (local_24 != 0) {
    return local_24;
  }
  uVar1 = xmlSplitQName2(param_4,&local_24);
  if (local_24 == 0) {
    iVar2 = FUN_0008aad0(param_2,param_4,0);
    if (iVar2 == 0) {
      return 1;
    }
    if (param_6 == 0) {
      return 0;
    }
    uVar1 = xmlStrdup(param_4);
    iVar2 = xmlSchemaNewNOTATIONValue(uVar1,0);
    *param_5 = iVar2;
    return -(uint)(iVar2 == 0);
  }
  if (param_1 == 0) {
    if ((param_3 == 0) ||
       (iVar2 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),param_3,local_24), iVar2 == 0))
    goto LAB_0008de40;
    iVar2 = *(int *)(iVar2 + 8);
  }
  else {
    iVar2 = FUN_0008dcd0(param_1);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_0008aad0(param_2,uVar1,iVar2);
    if (iVar3 == 0) {
      iVar2 = 1;
    }
    else if (param_6 == 0) {
      iVar2 = 0;
    }
    else {
      uVar4 = xmlStrdup(uVar1);
      uVar5 = xmlStrdup(iVar2);
      iVar2 = xmlSchemaNewNOTATIONValue(uVar4,uVar5);
      *param_5 = iVar2;
      iVar2 = -(uint)(iVar2 == 0);
    }
    (*xmlFree)(local_24);
    (*xmlFree)(uVar1);
    return iVar2;
  }
LAB_0008de40:
  (*xmlFree)(local_24);
  (*xmlFree)(uVar1);
  return 1;
}
