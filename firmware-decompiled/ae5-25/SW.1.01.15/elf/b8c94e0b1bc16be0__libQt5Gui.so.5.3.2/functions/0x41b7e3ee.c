// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e32c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7e3ee
// 地址：0x41b7e3ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7e3ee(int param_1,short param_2,uint param_3,int *param_4,undefined4 param_5,
                 code *param_6,code *param_7,undefined4 param_8,undefined4 param_9)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short local_58;
  ushort local_56;
  short local_54;
  undefined1 local_52;
  short local_50;
  ushort local_4e;
  short local_4c;
  undefined1 local_4a;
  short local_48;
  short local_46;
  short local_44;
  undefined1 local_42;
  short local_40;
  short local_3e;
  short local_3c;
  undefined1 local_3a;
  short local_38;
  short local_36;
  short local_34;
  undefined1 local_32;
  short local_30;
  short local_2e;
  short local_2c;
  undefined1 local_2a;

  if (param_3 != 0) {
    iVar7 = param_4[2] - *param_4;
    local_3e = (short)param_3;
    iVar6 = *param_4 + (iVar7 + 2) / 2;
    iVar2 = iVar6 + param_1;
    iVar4 = param_4[3] - param_4[1];
    sVar1 = (short)param_4[1] + (short)((iVar4 + 2) / 2);
    local_44 = sVar1 - param_2;
    local_48 = (((1 - (short)param_1) - local_3e) + (short)iVar6) - ((short)iVar7 + 1U & 1);
    local_34 = (sVar1 * 2 - ((short)iVar4 + 1U & 1)) - local_44;
    uVar5 = iVar2 - local_48;
    local_40 = (short)iVar2;
    if ((int)uVar5 <= (int)param_3) {
      param_3 = uVar5;
    }
    local_46 = (short)param_3;
    local_42 = 0xff;
    local_3a = 0xff;
    local_32 = 0xff;
    local_2a = 0xff;
    local_3c = local_44;
    local_38 = local_48;
    local_36 = local_46;
    local_30 = local_40;
    local_2e = local_3e;
    local_2c = local_34;
    if ((param_7 != (code *)0x0) && ((int)((int)local_48 + (param_3 & 0xffff)) < (int)local_40)) {
      local_58 = local_46 + local_48 + -1;
      if (local_44 < local_34) {
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
      }
      iVar2 = (int)local_40 - (int)local_58;
      local_52 = 0xff;
      local_56 = (ushort)iVar2 & ~(ushort)(iVar2 >> 0x1f);
      local_4a = 0xff;
      local_54 = local_44;
      local_50 = local_58;
      local_4e = local_56;
      local_4c = local_34;
      iVar2 = FUN_41b7e32c(&local_58,uVar3,param_5);
      if (0 < iVar2) {
        (*param_7)(iVar2,&local_58,param_9);
      }
    }
    if (param_6 != (code *)0x0) {
      if (local_3c < local_34) {
        uVar3 = 4;
      }
      else {
        uVar3 = 2;
      }
      iVar2 = FUN_41b7e32c(&local_48,uVar3,param_5);
      if (0 < iVar2) {
        (*param_6)(iVar2,&local_48,param_8);
      }
    }
  }
  return;
}
