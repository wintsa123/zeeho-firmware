// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_00020326、FUN_0003c6f6、FUN_0003d356、FUN_0003d18e，使用字符串 "rsa_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003c796
// 地址：0x3c796
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003c796(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_c;

  local_c = (undefined4 *)FUN_00029df8(0x58,"rsa_lib.c",0x84);
  if (local_c == (undefined4 *)0x0) {
    FUN_00020326(4,0x6a,0x41,"rsa_lib.c",0x87);
    local_c = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_0003c6f6();
    local_c[2] = uVar1;
    if (param_1 == 0) {
      uVar1 = FUN_0003d356();
      local_c[3] = uVar1;
    }
    else {
      iVar2 = FUN_0003d18e(param_1);
      if (iVar2 == 0) {
        FUN_00020326(4,0x6a,0x26,"rsa_lib.c",0x91);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
      local_c[3] = param_1;
    }
    if (local_c[3] != 0) {
      uVar1 = FUN_0003d370(local_c[3]);
      local_c[2] = uVar1;
      if (local_c[2] == 0) {
        FUN_00020326(4,0x6a,0x26,"rsa_lib.c",0x9e);
        FUN_0003d1ec(local_c[3]);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
    }
    *local_c = 0;
    local_c[1] = 0;
    local_c[4] = 0;
    local_c[5] = 0;
    local_c[6] = 0;
    local_c[7] = 0;
    local_c[8] = 0;
    local_c[9] = 0;
    local_c[10] = 0;
    local_c[0xb] = 0;
    local_c[0xe] = 1;
    local_c[0x10] = 0;
    local_c[0x11] = 0;
    local_c[0x12] = 0;
    local_c[0x14] = 0;
    local_c[0x15] = 0;
    local_c[0x13] = 0;
    local_c[0xf] = *(undefined4 *)(local_c[2] + 0x24);
    iVar2 = FUN_000534d0(6,local_c,local_c + 0xc);
    if (iVar2 == 0) {
      if (local_c[3] != 0) {
        FUN_0003d1ec(local_c[3]);
      }
      FUN_0002a054(local_c);
      local_c = (undefined4 *)0x0;
    }
    else if ((*(int *)(local_c[2] + 0x1c) != 0) &&
            (iVar2 = (**(code **)(local_c[2] + 0x1c))(local_c), iVar2 == 0)) {
      if (local_c[3] != 0) {
        FUN_0003d1ec(local_c[3]);
      }
      FUN_00053548(6,local_c,local_c + 0xc);
      FUN_0002a054(local_c);
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
