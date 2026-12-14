// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00076000、FUN_00020326、FUN_00029df8、FUN_00045482、FUN_0009a098，使用字符串 "x509_req.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099a88
// 地址：0x99a88
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_00099a88(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_00076000();
  if (piVar1 == (int *)0x0) {
    FUN_00020326(0xb,0x7e,0x41,"x509_req.c",0x50);
  }
  else {
    iVar3 = *piVar1;
    **(undefined4 **)(iVar3 + 0xc) = 1;
    iVar4 = *(int *)(iVar3 + 0xc);
    uVar2 = FUN_00029df8(1,"x509_req.c",0x57);
    *(undefined4 *)(iVar4 + 8) = uVar2;
    if (*(int *)(*(int *)(iVar3 + 0xc) + 8) != 0) {
      **(undefined1 **)(*(int *)(iVar3 + 0xc) + 8) = 0;
      uVar2 = FUN_00045482(param_1);
      iVar3 = FUN_0009a098(piVar1,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_00045742(param_1);
        iVar3 = FUN_0009a0cc(piVar1,uVar2);
        FUN_000717dc(uVar2);
        if ((iVar3 != 0) &&
           ((param_2 == 0 || (iVar3 = FUN_00046166(piVar1,param_2,param_3), iVar3 != 0)))) {
          return piVar1;
        }
      }
    }
  }
  FUN_00076016(piVar1);
  return (int *)0x0;
}
