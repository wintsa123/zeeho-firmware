// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fc12、FUN_0002697c、FUN_00020326、FUN_00026992，使用字符串 "cms_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009fe2e
// 地址：0x9fe2e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009fe2e(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_0009fc12(param_1);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else if (param_2 == 0) {
    if (*piVar1 == 0) {
      iVar2 = FUN_0002697c();
      *piVar1 = iVar2;
    }
    if (*piVar1 == 0) {
      FUN_00020326(0x2e,0x93,0x41,"cms_lib.c",0x154);
      uVar3 = 0;
    }
    else {
      *(uint *)(*piVar1 + 0xc) = *(uint *)(*piVar1 + 0xc) | 0x20;
      uVar3 = 1;
    }
  }
  else {
    if (*piVar1 != 0) {
      FUN_00026992(*piVar1);
      *piVar1 = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
