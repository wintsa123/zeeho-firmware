// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHasNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000802c0
// 地址：0x802c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000802c0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar2 = param_4;
  do {
    if ((code *)*param_1 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*(code *)*param_1)(*param_2,param_3,*(undefined4 *)(param_3 + 0x14));
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = xmlHasNsProp(param_3,param_4,"http://www.w3.org/XML/1998/namespace",0,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = *(int *)(param_3 + 0x14);
  } while (param_3 != 0);
  return 0;
}
