// 功能：初始化配置的密码套件偏好，结合全局 TLS1.3/FIPS 开关选择默认策略
// 名称：FUN_00495430
// 地址：0x495430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00495430(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  param_1[0x28] = 0x1d;
  param_1[0x29] = 0x53;
  param_1[0x2a] = 0x49;
  param_1[0x2b] = 0;
  *(undefined1 **)(param_1 + 0x2c) = &LAB_00495298_1;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0xac] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0x60;
  param_1[0x4a] = 0xd1;
  param_1[0x4b] = 0xda;
  param_1[0x4c] = 0x1c;
  param_1[0x4d] = 0x31;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0x40;
  param_1[0x5a] = 0x71;
  param_1[0x5b] = 0x61;
  param_1[0x5c] = 0x8c;
  param_1[0x5d] = 6;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0x20;
  param_1[0x62] = 0x60;
  param_1[99] = 0x79;
  param_1[100] = 0x90;
  param_1[0x65] = 0x2a;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  *param_1 = *param_1 | 0x20;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  iVar2 = FUN_004953a0(param_1);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_004e2ce8();
    if (iVar2 == 0) {
      iVar2 = FUN_0050dd28();
      if ((iVar2 != 0) && (iVar2 = FUN_00495400(param_1), iVar2 < 0)) {
        return 0xffffffff;
      }
    }
    else {
      iVar2 = FUN_004953d0(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    uVar3 = FUN_004f550a(1);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_004f5c14(*(undefined4 *)(param_1 + 8));
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        FUN_004ebc20(param_1 + 0xb0);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
