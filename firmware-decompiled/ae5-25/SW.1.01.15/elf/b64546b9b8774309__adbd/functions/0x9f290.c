// 功能：功能未能确认；可见将 0xa0ed9 写入 param_1 偏移 0xa8 处的操作。
// 名称：FUN_0009f290
// 地址：0x9f290
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009f290(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_10 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  iVar1 = FUN_0005f884(param_5);
  if (iVar1 != 0) {
    uVar2 = FUN_000a0dc0();
    iVar1 = FUN_0002e502(uVar2,param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xa8) = 0xa0ed9;
    }
    else {
      uVar2 = FUN_000a0dd6();
      iVar1 = FUN_0002e502(uVar2,param_2);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xa8) = 0xa1111;
      }
      else {
        uVar2 = FUN_000a0dec();
        iVar1 = FUN_0002e502(uVar2,param_2);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xa8) = 0xa1441;
        }
        else {
          uVar2 = FUN_000a0e02();
          iVar1 = FUN_0002e502(uVar2,param_2);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0xa8) = 0xa1891;
          }
          else {
            uVar2 = FUN_000a0e18();
            iVar1 = FUN_0002e502(uVar2,param_2);
            if (iVar1 != 0) {
              FUN_00020326(0x10,0xca,0x87,"ecp_nist.c",0x93);
              goto LAB_0009f3b6;
            }
            *(undefined4 *)(param_1 + 0xa8) = 0xa1e03;
          }
        }
      }
    }
    local_c = FUN_000a211c(param_1,param_2,param_3,param_4,param_5);
  }
LAB_0009f3b6:
  FUN_0005f82e(param_5);
  if (local_10 != 0) {
    FUN_0005f798(local_10);
  }
  return local_c;
}
