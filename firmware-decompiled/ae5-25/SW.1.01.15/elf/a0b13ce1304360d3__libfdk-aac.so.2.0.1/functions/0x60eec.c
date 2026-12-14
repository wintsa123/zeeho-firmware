// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00099d3c、FUN_0005d2c0、FUN_00060e1c、FUN_0005deec，操作全局量 LAB_00060f6a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00060eec
// 地址：0x60eec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00060eec(int *param_1,int param_2,int param_3,uint param_4,void *param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  memcpy(param_1,param_5,0x8c);
  param_1[0x23] = param_4;
  param_1[0x2e] = param_2;
  param_1[0x2f] = param_3;
  FUN_00099d3c(param_1 + 0x26,param_2,param_3,0);
  param_1[0x2d] = 1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  switch(param_4) {
  case 0:
    iVar1 = param_1[2];
    uVar4 = (uint)*(byte *)(param_1 + 0xf);
    param_1[0x31] = 0;
    param_1[0x32] = param_1[0xb];
    break;
  case 1:
    if (*param_1 != 2) {
      return 2;
    }
    if (param_1[8] != 0x400) {
      return 2;
    }
    iVar1 = param_1[2];
    uVar4 = (uint)*(byte *)(param_1 + 0xf);
    param_1[0x32] = param_1[4];
    param_1[0x33] = param_1[7];
    param_1[0x39] = (param_1[0xe] & 0xfffffffU) >> 0x1b;
    param_1[0x31] = iVar1;
    param_1[0x37] = 0;
    param_1[0x38] = uVar4;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x34] = 1;
    break;
  case 2:
    if (*param_1 != 2) {
      return 2;
    }
    if (param_1[8] != 0x400) {
      return 2;
    }
    iVar1 = FUN_0005d2c0(param_1 + 0x31,param_1);
    if (iVar1 != 0) {
      return 2;
    }
    goto LAB_00060f6a;
  default:
    return 2;
  case 6:
  case 7:
  case 10:
    iVar1 = FUN_00060e1c(param_1 + 0x31,param_1 + 0x24,param_1,param_6 & 2,param_4,param_1 + 0x4d);
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_00060f6a:
    iVar1 = param_1[2];
    uVar4 = (uint)*(byte *)(param_1 + 0xf);
  }
  uVar3 = (uint)*(byte *)((int)param_1 + 0x3d);
  if (uVar3 != 0) {
    iVar2 = FUN_0005deec(iVar1,(char)param_1[3]);
    if (iVar2 == 0) {
      switch(param_4) {
      case 0:
      case 2:
      case 7:
        goto switchD_00060ff4_caseD_0;
      case 1:
        if (iVar1 - 5U < 2) goto switchD_00060ff4_caseD_0;
      }
    }
    else if (((iVar2 - 5U < 2) && (uVar4 != 0)) && (param_4 < 0xb)) {
      if ((1 << (param_4 & 0xff) & 0x4c7U) == 0) {
        uVar3 = 0xffffffff;
      }
      goto switchD_00060ff4_caseD_0;
    }
  }
  uVar3 = 0xffffffff;
switchD_00060ff4_caseD_0:
  param_1[0x30] = uVar3;
  return 0;
}
