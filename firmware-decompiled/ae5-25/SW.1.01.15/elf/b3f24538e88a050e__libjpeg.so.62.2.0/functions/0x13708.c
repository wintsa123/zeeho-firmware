// 功能：实现 jinit_c_coef_controller：处理相关业务逻辑；调用 VectorAdd、jround_up，操作全局量 LAB_00012f90_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_c_coef_controller
// 地址：0x13708
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_c_coef_controller(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];

  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x68);
  *(undefined4 **)(param_1 + 0x158) = puVar2;
  *puVar2 = &LAB_00012f90_1;
  if (param_2 == 0) {
    iVar5 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    auVar10._8_8_ = 0x18000000100;
    auVar10._0_8_ = 0x8000000000;
    auVar9._8_8_ = CONCAT44(iVar5,iVar5);
    auVar9._0_8_ = CONCAT44(iVar5,iVar5);
    auVar10 = VectorAdd(auVar9,auVar10,4);
    auVar1._8_8_ = 0x38000000300;
    auVar1._0_8_ = 0x28000000200;
    auVar9 = VectorAdd(auVar9,auVar1,4);
    *(longlong *)(puVar2 + 6) = auVar10._0_8_;
    *(longlong *)(puVar2 + 8) = auVar10._8_8_;
    *(longlong *)(puVar2 + 10) = auVar9._0_8_;
    *(longlong *)(puVar2 + 0xc) = auVar9._8_8_;
    puVar2[0x10] = 0;
    puVar2[0xe] = iVar5 + 0x400;
    puVar2[0xf] = iVar5 + 0x480;
    return;
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    puVar2 = puVar2 + 0xf;
    iVar8 = 0;
    iVar5 = *(int *)(param_1 + 0x44);
    do {
      iVar8 = iVar8 + 1;
      pcVar7 = *(code **)(*(int *)(param_1 + 4) + 0x14);
      uVar3 = jround_up(*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 8));
      uVar4 = jround_up(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0xc));
      uVar3 = (*pcVar7)(param_1,1,0,uVar3,uVar4,*(undefined4 *)(iVar5 + 0xc));
      iVar6 = *(int *)(param_1 + 0x3c);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar3;
      iVar5 = iVar5 + 0x54;
    } while (iVar8 < iVar6);
  }
  return;
}
