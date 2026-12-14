// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_0008a2a4、xmlStrcat、FUN_00090ce4，使用字符串 "\'"，根据条件分支处理。
// 名称：FUN_00090f50
// 地址：0x90f50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090f50(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 ,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = xmlStrdup("\'");
  uVar2 = FUN_0008a2a4(*param_2);
  uVar1 = xmlStrcat(uVar1,uVar2);
  uVar1 = xmlStrcat(uVar1,"\' has to be");
  if (param_4 == 0) {
    uVar1 = xmlStrcat(uVar1," equal to");
  }
  else if (param_4 == 1) {
    uVar1 = xmlStrcat(uVar1," greater than");
    goto joined_r0x0009100a;
  }
  uVar1 = xmlStrcat(uVar1," less than");
joined_r0x0009100a:
  if (param_5 != 0) {
    uVar1 = xmlStrcat(uVar1," or equal to");
  }
  uVar1 = xmlStrcat(uVar1," \'");
  uVar2 = FUN_0008a2a4(*param_3);
  uVar1 = xmlStrcat(uVar1,uVar2);
  if (param_6 == 0) {
    iVar3 = xmlStrcat(uVar1,"\'");
  }
  else {
    iVar3 = xmlStrcat(uVar1,"\' of the base type");
  }
  FUN_00090ce4(param_1,0x6b5,param_2,0,iVar3,0,0,0);
  if (iVar3 == 0) {
    return;
  }
  (*xmlFree)(iVar3);
  return;
}
