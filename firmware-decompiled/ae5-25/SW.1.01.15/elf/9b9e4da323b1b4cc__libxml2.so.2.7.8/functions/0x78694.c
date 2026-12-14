// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlValidateQName、strchr、xmlSearchNs、xmlDictLookup、xmlSplitQName3，使用字符串 "The value \'%s\' of simple type \'xs:QName\' …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078694
// 地址：0x78694
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_00078694(int param_1,int *param_2,int param_3,char *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_2c [2];

  *param_5 = 0;
  *param_6 = 0;
  iVar1 = xmlValidateQName(param_4,1);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    pcVar3 = strchr(param_4,0x3a);
    if (pcVar3 == (char *)0x0) {
      iVar1 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x14),0);
      if (iVar1 == 0) {
        if (*param_2 << 0x16 < 0) {
          *param_5 = *(undefined4 *)(param_1 + 0x70);
        }
      }
      else {
        uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar1 + 8),0xffffffff)
        ;
        *param_5 = uVar2;
      }
      uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),param_4,0xffffffff);
      *param_6 = uVar2;
      return 0;
    }
    uVar2 = xmlSplitQName3(param_4,local_2c);
    *param_6 = uVar2;
    uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),uVar2,0xffffffff);
    *param_6 = uVar2;
    uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),param_4,local_2c[0]);
    iVar1 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x14),uVar2);
    if (iVar1 != 0) {
      uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar1 + 8),0xffffffff);
      *param_5 = uVar2;
      return 0;
    }
    uVar2 = xmlSchemaGetBuiltInType(0x15);
    FUN_000782a6(param_1,0xbdd,param_3,uVar2,0,param_4,
                 "The value \'%s\' of simple type \'xs:QName\' has no corresponding namespace declaration in scope"
                 ,param_4);
  }
  else {
    uVar2 = xmlSchemaGetBuiltInType(0x15);
    FUN_000782a6(param_1,0xbdd,param_3,uVar2,0,param_4,0,0);
    *param_6 = param_4;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
