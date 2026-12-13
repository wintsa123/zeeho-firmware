// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd35c
// 地址：0x3fd35c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd35c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  local_28 = (undefined1 *)&local_38;
  if ((DAT_b9a0001d != '\0') && (DAT_90090003 == '\0')) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    uStack_24 = param_1;
    uStack_20 = param_2;
    uStack_1c = param_3;
    local_18 = param_4;
    local_38 = (*_DAT_3f840005)();
    uVar1 = local_30;
    local_34 = CONCAT13((char)param_1,CONCAT12((char)param_3,0x60c));
    local_30._3_1_ = SUB41(uVar1,3);
    local_30._0_3_ = CONCAT12(param_5,CONCAT11((char)local_18,(char)param_2));
    if ((param_1 < 0x17) && (*(int *)(&DAT_391c0000 + param_1 * 8) != 0)) {
      uVar2 = (*_DAT_391c0000)(*(undefined4 *)(*(int *)(&DAT_391c0000 + param_1 * 8) + 0x164));
      local_2c = CONCAT22(local_2c._2_2_,uVar2);
    }
    (*_DAT_3ce80001)(0x80,local_28,0x10);
  }
  return;
}
