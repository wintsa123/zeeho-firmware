// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00040112、FUN_00040136、FUN_00076566、FUN_0003fd1a、FUN_00020326，使用字符串 "x509name.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007e6f8
// 地址：0x7e6f8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e6f8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int local_30;
  int local_2c;
  int local_c;

  if (param_1 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    iVar1 = FUN_00040112(uVar3);
    if (iVar1 < param_3) {
      local_2c = iVar1;
    }
    else {
      local_2c = param_3;
      if (param_3 < 0) {
        local_2c = iVar1;
      }
    }
    param_1[1] = 1;
    if (param_4 == -1) {
      if (local_2c == 0) {
        local_30 = 0;
        bVar4 = true;
      }
      else {
        iVar1 = FUN_00040136(uVar3,local_2c + -1);
        local_30 = *(int *)(iVar1 + 8);
        bVar4 = false;
      }
    }
    else {
      if (local_2c < iVar1) {
        iVar1 = FUN_00040136(uVar3,local_2c);
        local_30 = *(int *)(iVar1 + 8);
      }
      else if (local_2c == 0) {
        local_30 = 0;
      }
      else {
        iVar1 = FUN_00040136(uVar3,local_2c + -1);
        local_30 = *(int *)(iVar1 + 8) + 1;
      }
      bVar4 = local_30 == 0;
    }
    iVar1 = FUN_00076566(param_2);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = local_30;
      iVar2 = FUN_0003fd1a(uVar3,iVar1,local_2c);
      if (iVar2 != 0) {
        if (bVar4) {
          iVar1 = FUN_00040112(uVar3);
          while (local_c = local_2c + 1, local_c < iVar1) {
            iVar2 = FUN_00040136(uVar3,local_2c);
            *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
            local_2c = local_c;
          }
        }
        return 1;
      }
      FUN_00020326(0xb,0x71,0x41,"x509name.c",0x103);
    }
    if (iVar1 != 0) {
      FUN_00076548(iVar1);
    }
  }
  return 0;
}
