// 功能：实现 xmlSchemaCompareValues：检查条件或比较数据并返回判断结果；调用 FUN_000a3384，根据条件分支处理，返回处理结果。
// 名称：xmlSchemaCompareValues
// 地址：0xa69f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaCompareValues(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  iVar1 = *param_1;
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else if (iVar1 == 2) {
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  iVar3 = *param_2;
  if (iVar3 == 1) {
    uVar4 = 1;
  }
  else if (iVar3 == 2) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  uVar2 = FUN_000a3384(iVar1,param_1,0,uVar2,iVar3,param_2,0,uVar4);
  return uVar2;
}
