// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008dcbc、FUN_0009b09c、FUN_00099b70，使用字符串 "xmlSchemaTypeFixup"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009bf60
// 地址：0x9bf60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bf60(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_2 != 1) {
    FUN_0008dcbc(param_2,"xmlSchemaTypeFixup","this function needs a parser context");
    return 0xffffffff;
  }
  iVar2 = *param_1;
  if (iVar2 != 1) {
    if ((param_1[0xc] & 0x400000U) == 0) {
      if (iVar2 == 5) {
        uVar1 = FUN_0009b09c(param_2,param_1);
        return uVar1;
      }
      if (iVar2 == 4) {
        uVar1 = FUN_00099b70(param_2,param_1);
        return uVar1;
      }
      return 0;
    }
  }
  return 0;
}
