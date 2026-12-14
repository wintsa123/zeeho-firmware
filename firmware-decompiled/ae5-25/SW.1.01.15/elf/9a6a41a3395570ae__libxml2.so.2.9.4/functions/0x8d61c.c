// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlValidateQName、xmlSchemaGetBuiltInType、FUN_0008d374、strchr、xmlSearchNs，使用字符串 "The value \'%s\' of simple type \'xs:QName\' …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d61c
// 地址：0x8d61c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_0008d61c(int param_1,int *param_2,int param_3,char *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_2c [2];

  *param_5 = 0;
  *param_6 = 0;
  iVar1 = xmlValidateQName(param_4,1);
  if (0 < iVar1) {
    uVar3 = xmlSchemaGetBuiltInType(0x15);
    FUN_0008d374(param_1,0xbdd,0,param_3,uVar3,0,param_4,0,0,0);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *param_6 = param_4;
    return uVar3;
  }
  if (iVar1 == 0) {
    pcVar2 = strchr(param_4,0x3a);
    if (pcVar2 == (char *)0x0) {
      iVar1 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x14),0);
      if (iVar1 == 0) {
        if (*param_2 << 0x16 < 0) {
          *param_5 = *(undefined4 *)(param_1 + 0x70);
        }
      }
      else {
        uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar1 + 8),0xffffffff)
        ;
        *param_5 = uVar3;
      }
      uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),param_4,0xffffffff);
      *param_6 = uVar3;
      return 0;
    }
    uVar3 = xmlSplitQName3(param_4,local_2c);
    *param_6 = uVar3;
    uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),uVar3,0xffffffff);
    *param_6 = uVar3;
    uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),param_4,local_2c[0]);
    iVar1 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x14),uVar3);
    if (iVar1 == 0) {
      uVar3 = xmlSchemaGetBuiltInType(0x15);
      FUN_0008d374(param_1,0xbdd,0,param_3,uVar3,0,param_4,
                   "The value \'%s\' of simple type \'xs:QName\' has no corresponding namespace declaration in scope"
                   ,param_4,0);
      return *(undefined4 *)(param_1 + 0x10);
    }
    uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar1 + 8),0xffffffff);
    *param_5 = uVar3;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
