// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0008b964、FUN_0008ba2e、FUN_0008b9e6，使用字符串 "bn_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bc62
// 地址：0x8bc62
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008bc62(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  FUN_000295ac(5,param_2,"bn_mont.c",0x21e);
  if (*param_1 == 0) {
    FUN_000295ac(6,param_2,"bn_mont.c",0x221);
    FUN_000295ac(9,param_2,"bn_mont.c",0x222);
    bVar1 = true;
    if (*param_1 == 0) {
      iVar2 = FUN_0008b964();
      if ((iVar2 == 0) || (iVar3 = FUN_0008ba2e(iVar2,param_3,param_4), iVar3 != 0)) {
        *param_1 = iVar2;
      }
      else {
        FUN_0008b9e6(iVar2);
      }
    }
  }
  iVar2 = *param_1;
  if (bVar1) {
    FUN_000295ac(10,param_2,"bn_mont.c",0x232);
  }
  else {
    FUN_000295ac(6,param_2,"bn_mont.c",0x234);
  }
  return iVar2;
}
