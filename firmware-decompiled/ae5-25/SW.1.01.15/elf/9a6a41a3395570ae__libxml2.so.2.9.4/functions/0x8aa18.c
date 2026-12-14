// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00089f94、xmlStrcat、FUN_0008a954，使用字符串 "complex type definition"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008aa18
// 地址：0x8aa18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008aa18(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_1c [2];

  uVar3 = *param_1;
  local_1c[0] = 0;
  if (*param_2 == 1) {
    if (param_2[0x16] == 0x2d) {
      pcVar1 = "complex type definition";
    }
    else {
      pcVar1 = "simple type definition";
    }
  }
  else {
    pcVar1 = (char *)FUN_00089f94();
  }
  uVar3 = xmlStrcat(uVar3,pcVar1);
  *param_1 = uVar3;
  uVar3 = xmlStrcat(uVar3," \'");
  *param_1 = uVar3;
  uVar2 = FUN_0008a954(local_1c,param_2);
  uVar3 = xmlStrcat(uVar3,uVar2);
  *param_1 = uVar3;
  uVar3 = xmlStrcat(uVar3,"\'");
  *param_1 = uVar3;
  if (local_1c[0] != 0) {
    (*xmlFree)(local_1c[0]);
    uVar3 = *param_1;
  }
  return uVar3;
}
