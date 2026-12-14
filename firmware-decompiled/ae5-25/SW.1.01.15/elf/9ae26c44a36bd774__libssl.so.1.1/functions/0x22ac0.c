// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024494、FUN_00022a20、FUN_00022a48、memset、SSL_get_options，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022ac0
// 地址：0x22ac0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022ac0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  FUN_00024494(param_1 + 0x18e);
  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    uVar7 = *(undefined4 *)(iVar1 + 0x194);
    uVar4 = *(undefined4 *)(iVar1 + 0x110);
    uVar3 = *(undefined4 *)(iVar1 + 0x114);
    uVar6 = *(undefined4 *)(iVar1 + 0x118);
    uVar5 = *(undefined4 *)(iVar1 + 0x11c);
    FUN_00022a20(param_1);
    FUN_00022a48(param_1);
    memset((void *)param_1[0x20],0,0x198);
    iVar2 = param_1[0x20];
    iVar1 = param_1[7];
    *(undefined4 *)(iVar2 + 0x194) = uVar7;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + 0x100) = 0x100;
    }
    iVar1 = SSL_get_options(param_1);
    iVar2 = param_1[0x20];
    *(undefined4 *)(iVar2 + 0x110) = uVar4;
    *(undefined4 *)(iVar2 + 0x114) = uVar3;
    if (iVar1 << 0x13 < 0) {
      *(undefined4 *)(iVar2 + 0x118) = uVar6;
      *(undefined4 *)(iVar2 + 0x11c) = uVar5;
    }
  }
  iVar1 = FUN_0002b9a0(param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*(int *)param_1[1] == 0x1ffff) {
      uVar3 = 1;
      *param_1 = 0xfefd;
    }
    else if (param_1[0x13a] << 0x10 < 0) {
      uVar3 = 1;
      *param_1 = 0x100;
      param_1[0x140] = 0x100;
    }
    else {
      *param_1 = *(int *)param_1[1];
      uVar3 = 1;
    }
  }
  return uVar3;
}
