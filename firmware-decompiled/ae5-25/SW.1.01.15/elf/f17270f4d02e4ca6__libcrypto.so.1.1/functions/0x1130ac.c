// 功能：实现 IDEA_set_decrypt_key：设置、写入或发送数据；调用 FUN_0017176c、FUN_001714d8、vrev，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDEA_set_decrypt_key
// 地址：0x1130ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_set_decrypt_key(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;

  iVar6 = param_1 + 0xa8;
  piVar1 = param_2;
  while( true ) {
    iVar4 = *(int *)(iVar6 + 0x18);
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_0017176c(0x10001,iVar4);
      iVar5 = 1;
      if (extraout_r1 != 0) {
        iVar3 = FUN_001714d8(0x10001 - extraout_r1,iVar4);
        iVar2 = extraout_r1;
        iVar5 = 1;
        iVar9 = 0;
        while( true ) {
          iVar8 = iVar5;
          iVar7 = iVar2;
          iVar5 = iVar9 - iVar8 * iVar3;
          FUN_0017176c(iVar4,iVar7);
          iVar3 = FUN_001714d8(iVar4 - extraout_r1_00,iVar7);
          if (extraout_r1_00 == 0) break;
          iVar2 = extraout_r1_00;
          iVar4 = iVar7;
          iVar9 = iVar8;
        }
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0x10001;
        }
      }
    }
    *piVar1 = iVar5;
    piVar1[1] = -*(int *)(iVar6 + 0x20) & 0xffff;
    piVar1[2] = -*(int *)(iVar6 + 0x1c) & 0xffff;
    iVar4 = *(int *)(iVar6 + 0x24);
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_0017176c(0x10001,iVar4);
      iVar5 = 1;
      if (extraout_r1_01 != 0) {
        iVar3 = FUN_001714d8(0x10001 - extraout_r1_01,iVar4);
        iVar2 = extraout_r1_01;
        iVar5 = 1;
        iVar9 = 0;
        while( true ) {
          iVar8 = iVar5;
          iVar7 = iVar2;
          iVar5 = iVar9 - iVar3 * iVar8;
          FUN_0017176c(iVar4,iVar7);
          iVar3 = FUN_001714d8(iVar4 - extraout_r1_02,iVar7);
          if (extraout_r1_02 == 0) break;
          iVar2 = extraout_r1_02;
          iVar4 = iVar7;
          iVar9 = iVar8;
        }
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0x10001;
        }
      }
    }
    piVar1[3] = iVar5;
    if (iVar6 + -0x18 == param_1 + -0x30) break;
    piVar1[4] = *(int *)(iVar6 + 0x10);
    piVar1[5] = *(int *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    piVar1 = piVar1 + 6;
  }
  uVar10 = vrev(*(undefined8 *)(param_2 + 1),4);
  *(undefined8 *)(param_2 + 1) = uVar10;
  uVar10 = vrev(*(undefined8 *)(param_2 + 0x31),4);
  *(undefined8 *)(param_2 + 0x31) = uVar10;
  return;
}
