// 功能：实现 xmlXIncludeProcessTreeFlags：解析输入并执行相应处理流程；调用 xmlXIncludeNewContext、xmlNodeGetBase、FUN_0007702c、FUN_00076f28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXIncludeProcessTreeFlags
// 地址：0x782c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessTreeFlags(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if ((((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) || (*(int *)(param_1 + 0x20) == 0)) ||
     (iVar1 = xmlXIncludeNewContext(), iVar1 == 0)) {
    iVar3 = -1;
  }
  else {
    uVar2 = xmlNodeGetBase(*(undefined4 *)(param_1 + 0x20),param_1);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    iVar3 = FUN_0007702c(iVar1,uVar4,param_1);
    if ((-1 < iVar3) && (0 < *(int *)(iVar1 + 0x34))) {
      iVar3 = -1;
    }
    FUN_00076f28(iVar1);
  }
  return iVar3;
}
