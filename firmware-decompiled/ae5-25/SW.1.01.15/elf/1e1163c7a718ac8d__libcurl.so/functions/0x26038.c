// 功能：功能未能确认；函数体调用了 FUN_00036100、FUN_00035f90。
// 名称：curl_formget
// 地址：0x26038
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_formget(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_2188 [368];
  undefined1 auStack_2018 [8192];

  FUN_00036100(auStack_2188);
  FUN_00035f90(auStack_2188);
  if (((param_1 == 0) || (iVar1 = FUN_000257dc(0,auStack_2188,param_1), iVar1 == 0)) &&
     (iVar1 = FUN_00036914(0,auStack_2188,"multipart/form-data",0,1), iVar1 == 0)) {
    do {
      uVar3 = FUN_00036718(auStack_2018,1,0x2000,auStack_2188);
      iVar1 = 0;
      if (uVar3 == 0) goto LAB_000260a8;
      if (0x2000 < uVar3) {
        if (uVar3 == 0x10000000) {
          iVar1 = 0x2a;
          goto LAB_000260a8;
        }
        break;
      }
      uVar2 = (*param_3)(param_2,auStack_2018,uVar3);
    } while (uVar2 == uVar3);
    iVar1 = 0x1a;
  }
LAB_000260a8:
  FUN_00035f90(auStack_2188);
  return iVar1;
}
