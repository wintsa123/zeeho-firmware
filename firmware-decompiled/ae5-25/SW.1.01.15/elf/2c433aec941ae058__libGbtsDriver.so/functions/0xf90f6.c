// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f90f6
// 地址：0xf90f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f90f6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_3c = &DAT_00111206;
  local_28 = &DAT_00111206;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar1 = 0;
  local_2c = 0;
  puVar2 = &local_38;
  local_44 = CONCAT22(local_44._2_2_,(short)param_5);
  local_40 = (undefined4 *)CONCAT22(local_40._2_2_,(short)param_3);
  local_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if ((param_6 != 0) && (param_7 != 0)) {
    local_38 = (uint)(byte)((param_5 != 0) * '@' + 9);
    (*(code *)0x1188)((int)&local_38 + 1,0xd);
    local_44._0_2_ = CONCAT11((undefined1)local_40,local_40._1_1_);
    (*(code *)0x1188)((int)puVar2 + 0xe,2,&local_44);
    (*(code *)0x654c6675)(puVar2,puVar2,param_7);
  }
  if (param_3 != 0) {
    do {
      local_44 = param_7;
      local_40 = &local_38;
      iVar1 = FUN_000f8dec(local_24,local_20,param_3,iVar1,1);
    } while (iVar1 != param_3);
  }
  FUN_000f9088(local_24,param_6,param_7);
  if (local_28 != local_3c) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
