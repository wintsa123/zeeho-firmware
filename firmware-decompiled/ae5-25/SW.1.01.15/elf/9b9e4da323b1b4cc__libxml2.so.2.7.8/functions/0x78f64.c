// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076bcc、FUN_00078ee8、FUN_0007679c、xmlSchemaGetBuiltInType，使用字符串 "type"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078f64
// 地址：0x78f64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00078f64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 != 0) && (param_1 != 0)) && (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x17))) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x100;
    if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x38) != 0)) {
      iVar1 = FUN_00076bcc(*(undefined4 *)(param_2 + 0x24),*(int *)(param_1 + 0x38),
                           *(undefined4 *)(param_1 + 0x3c),0,param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        FUN_00078ee8(param_2,param_1,*(undefined4 *)(param_1 + 0x24),"type",
                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),1,
                     "type definition");
      }
      else {
        *(int *)(param_1 + 0x1c) = iVar1;
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = FUN_0007679c(*(undefined4 *)(param_2 + 0x24),*(int *)(param_1 + 0x40),
                           *(undefined4 *)(param_1 + 0x44));
      if (iVar1 == 0) {
        FUN_00078ee8(param_2,param_1,0,"substitutionGroup",*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x44),0xe,0);
      }
      else {
        FUN_00078f64(iVar1,param_2);
        *(int *)(param_1 + 0x50) = iVar1;
        if (*(int *)(param_1 + 0x1c) != 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
      }
    }
    if (((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x38) == 0)) &&
       (*(int *)(param_1 + 0x40) == 0)) {
      uVar2 = xmlSchemaGetBuiltInType(0x2d);
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
    }
  }
  return;
}
