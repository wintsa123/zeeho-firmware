// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd3d2
// 地址：0x3fd3d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd3d2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;

  local_18 = (undefined1 *)&local_40;
  iVar3 = 0;
  if (param_1 < 0x17) {
    iVar3 = *(int *)(&DAT_391c0000 + param_1 * 8);
  }
  if ((DAT_b9a0001d != '\0') && (DAT_90090003 == '\0')) {
    if (((DAT_3f840011 == '\0') ||
        (((DAT_3f840012 == '\0' || (_DAT_3f840005 != param_1)) &&
         ((DAT_3f840013 == '\0' || (_DAT_3f840007 != param_1)))))) &&
       ((iVar3 == 0 || ((*(uint *)(iVar3 + 0x300) & 0xfffffff) >> 0x1a == 0)))) {
      local_1c = param_5;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_20 = param_4;
      local_40 = (*_DAT_0c480001)();
      uVar1 = local_38;
      local_3c = CONCAT13((char)param_1,CONCAT12((char)param_3,0x60c));
      local_38._3_1_ = SUB41(uVar1,3);
      local_38._0_3_ = CONCAT12((char)local_1c,CONCAT11((char)local_20,(char)param_2));
      if ((param_1 < 0x17) && (*(int *)(&DAT_0c480001 + param_1 * 8) != 0)) {
        uVar2 = (*_DAT_391c0000)(*(undefined4 *)(*(int *)(&DAT_0c480001 + param_1 * 8) + 0x164));
        local_34 = CONCAT22(local_34._2_2_,uVar2);
      }
      (*_DAT_3ce80001)(0x80,local_18,0x10);
      return;
    }
    local_40 = param_5;
    FUN_003fd1ac(param_1,param_2,param_3,param_4);
  }
  return;
}
