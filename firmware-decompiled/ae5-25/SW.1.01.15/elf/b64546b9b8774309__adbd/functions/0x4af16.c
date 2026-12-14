// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aeb2、FUN_00029df8、FUN_00020326、FUN_0004ae1a、FUN_0002a054，使用字符串 "v3_purp.c"，并访问全局量 DAT_000e4d00，根据条件分支处理。
// 名称：FUN_0004af16
// 地址：0x4af16
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0004af16(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_c;

  iVar1 = FUN_0004aeb2(param_1);
  if (iVar1 == -1) {
    local_c = (undefined4 *)FUN_00029df8(0x1c,"v3_purp.c",0xba);
    if (local_c == (undefined4 *)0x0) {
      FUN_00020326(0x22,0x89,0x41,"v3_purp.c",0xbb);
      return 0;
    }
    local_c[2] = 1;
  }
  else {
    local_c = (undefined4 *)FUN_0004ae1a(iVar1);
  }
  if ((local_c[2] & 2) != 0) {
    FUN_0002a054(local_c[4]);
    FUN_0002a054(local_c[5]);
  }
  uVar2 = FUN_0003d636(param_5);
  local_c[4] = uVar2;
  uVar2 = FUN_0003d636(param_6);
  local_c[5] = uVar2;
  if ((local_c[4] == 0) || (local_c[5] == 0)) {
    FUN_00020326(0x22,0x89,0x41,"v3_purp.c",0xca);
    uVar2 = 0;
  }
  else {
    local_c[2] = local_c[2] & 1;
    local_c[2] = local_c[2] | param_3 & 0xfffffffe | 2;
    *local_c = param_1;
    local_c[1] = param_2;
    local_c[3] = param_4;
    local_c[6] = param_7;
    if (iVar1 == -1) {
      if ((DAT_000e4d00 == 0) && (DAT_000e4d00 = FUN_0003fc84(&LAB_0004ad04_1), DAT_000e4d00 == 0))
      {
        FUN_00020326(0x22,0x89,0x41,"v3_purp.c",0xda);
        return 0;
      }
      iVar1 = FUN_0003ffa8(DAT_000e4d00,local_c);
      if (iVar1 == 0) {
        FUN_00020326(0x22,0x89,0x41,"v3_purp.c",0xde);
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
