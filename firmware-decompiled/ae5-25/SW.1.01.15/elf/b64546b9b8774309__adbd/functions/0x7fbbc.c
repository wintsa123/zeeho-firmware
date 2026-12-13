// 功能：功能未能确认；函数体调用了 FUN_000295ac、FUN_0008002a。
// 名称：FUN_0007fbbc
// 地址：0x7fbbc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007fbbc(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 auStack_24 [2];
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;

  local_14 = *param_1;
  FUN_000295ac(9,0xb,"x509_lu.c",0x129);
  local_c = (undefined4 *)FUN_0008002a(*(undefined4 *)(local_14 + 4),param_2,param_3);
  FUN_000295ac(10,0xb,"x509_lu.c",299);
  if ((local_c == (undefined4 *)0x0) || (param_2 == 2)) {
    local_10 = param_1[1];
    while (iVar1 = FUN_00040112(*(undefined4 *)(local_14 + 8)), local_10 < iVar1) {
      local_18 = FUN_00040136(*(undefined4 *)(local_14 + 8),local_10);
      local_1c = FUN_0007f81e(local_18,param_2,param_3,auStack_24);
      if (local_1c < 0) {
        param_1[1] = local_1c;
        return local_1c;
      }
      if (local_1c != 0) {
        local_c = auStack_24;
        break;
      }
      local_10 = local_10 + 1;
    }
    param_1[1] = 0;
    if (local_c == (undefined4 *)0x0) {
      return 0;
    }
  }
  *param_4 = *local_c;
  param_4[1] = local_c[1];
  FUN_0007fe54(param_4);
  return 1;
}
