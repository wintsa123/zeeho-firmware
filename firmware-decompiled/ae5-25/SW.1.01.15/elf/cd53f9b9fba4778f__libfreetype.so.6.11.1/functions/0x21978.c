// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，操作全局量 LAB_00021a68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021978
// 地址：0x21978
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00021978(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined2 *param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1f) < 0) {
    uVar8 = *(ushort *)(param_1 + 0x2c);
    local_4c = *(undefined4 *)(param_1 + 0x24);
    uStack_48 = *(undefined4 *)(param_1 + 0x28);
    local_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
    uVar4 = (uint)*(ushort *)(param_1 + 0x11e);
    iVar5 = *(int *)(param_1 + 0x30);
    iVar6 = *(int *)(param_1 + 0x34);
    uStack_38 = *(undefined4 *)(param_1 + 0x38);
    uStack_34 = *(undefined4 *)(param_1 + 0x3c);
    uStack_30 = *(undefined4 *)(param_1 + 0x40);
    local_2c = *(undefined4 *)(param_1 + 0x44);
    if (uVar8 <= uVar4) {
LAB_00021a68:
      if (*(char *)(param_1 + 0x231) != '\0') {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      *param_5 = 0;
      return 1;
    }
  }
  else {
    uVar8 = *(ushort *)(param_1 + 0x50);
    local_4c = *(undefined4 *)(param_1 + 0x48);
    uStack_48 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = (uint)*(ushort *)(param_1 + 0x120);
    iVar5 = *(int *)(param_1 + 0x54);
    iVar6 = *(int *)(param_1 + 0x58);
    local_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x50) >> 0x10);
    uStack_38 = *(undefined4 *)(param_1 + 0x5c);
    uStack_34 = *(undefined4 *)(param_1 + 0x60);
    uStack_30 = *(undefined4 *)(param_1 + 100);
    local_2c = *(undefined4 *)(param_1 + 0x68);
    if (uVar8 <= uVar4) goto LAB_00021a68;
  }
  local_44 = CONCAT22(local_44._2_2_,uVar8);
  iVar10 = *(int *)(iVar6 + uVar4 * 8 + 4);
  iVar9 = *(int *)(uVar4 * 8 + iVar5 + 4);
  iVar7 = *(int *)(iVar6 + uVar4 * 8);
  *param_4 = local_4c;
  param_4[1] = uStack_48;
  param_4[2] = local_44;
  param_4[3] = iVar5;
  iVar5 = *(int *)(iVar5 + uVar4 * 8);
  param_4[4] = iVar6;
  param_4[5] = uStack_38;
  param_4[6] = uStack_34;
  param_4[7] = uStack_30;
  param_4[8] = local_2c;
  *param_5 = (short)uVar4;
  uVar2 = (**(code **)(param_1 + 0x23c))(param_1,iVar7 - iVar5,iVar10 - iVar9);
  uVar3 = FT_MulDiv(uVar2,(int)*(short *)(param_1 + 0x12a),*(undefined4 *)(param_1 + 0x234));
  sVar1 = *(short *)(param_1 + 300);
  *param_2 = uVar3;
  uVar2 = FT_MulDiv(uVar2,(int)sVar1,*(undefined4 *)(param_1 + 0x234));
  *param_3 = uVar2;
  return 0;
}
