// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a614
// 地址：0x40a614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a614(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_3c = _DAT_ffff0002;
  local_28 = _DAT_ffff0002;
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
    (*_DAT_7fc80001)((int)&local_38 + 1,0xd);
    local_44._0_2_ = CONCAT11((undefined1)local_40,local_40._1_1_);
    (*_DAT_7fc80001)((int)puVar2 + 0xe,2,&local_44);
    (*_DAT_10e00001)(puVar2,puVar2,param_7);
  }
  if (param_3 != 0) {
    do {
      local_44 = param_7;
      local_40 = &local_38;
      iVar1 = FUN_0040a30a(local_24,local_20,param_3,iVar1,1);
    } while (iVar1 != param_3);
  }
  FUN_0040a5a6(local_24,param_6,param_7);
  if (local_28 != local_3c) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
