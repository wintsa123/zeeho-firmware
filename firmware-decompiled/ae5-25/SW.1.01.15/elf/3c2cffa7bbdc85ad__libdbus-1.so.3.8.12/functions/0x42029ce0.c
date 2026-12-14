// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420249d4、FUN_420178ac、FUN_420177a4、FUN_42024a44、FUN_420266d4，操作全局量 LAB_42029daa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029ce0
// 地址：0x42029ce0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42029ce0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 local_2c [2];

  iVar1 = FUN_420249d4();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    iVar2 = FUN_420178ac();
  }
  else {
    iVar2 = FUN_420177a4(param_3);
  }
  if (iVar2 == 0) {
    FUN_42024a44(iVar1);
    return 0;
  }
  iVar3 = FUN_420266d4();
  if (iVar3 == 0) {
    FUN_42017820(iVar2);
    FUN_42024a44(iVar1);
    return 0;
  }
  iVar4 = FUN_4201d2c8();
  if (iVar4 == 0) {
LAB_42029daa:
    uVar6 = 0;
    FUN_42026718(iVar3);
    FUN_42017820(iVar2);
    FUN_42024a44(iVar1);
  }
  else {
    if (param_3 == 0) {
      iVar5 = FUN_4202d63c(param_4,local_2c);
      if (iVar5 == 0) {
        FUN_4201d2f0(iVar4);
        goto LAB_42029daa;
      }
    }
    else {
      local_2c[0] = 0;
    }
    bVar7 = param_3 != 0;
    param_1[8] = iVar3;
    param_1[9] = local_2c[0];
    param_1[1] = param_2;
    param_1[3] = iVar1;
    param_1[4] = iVar2;
    param_1[5] = iVar4;
    *(byte *)(param_1 + 0x11) =
         *(byte *)(param_1 + 0x11) & 0xe0 | bVar7 << 4 | !bVar7 << 2 | bVar7 << 3;
    param_1[0xb] = 0;
    uVar6 = 1;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[10] = 0;
    param_1[6] = 0x3f00000;
    param_1[7] = 0x1000;
    *param_1 = 1;
    FUN_42026808(iVar3,0x3f00000,0x1000,0x42029fc5,param_1);
  }
  return uVar6;
}
