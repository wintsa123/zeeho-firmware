// 功能：QCA6125 补丁 0x26834，以小于 23 的编号查询对象，根据当前通道及关联状态选择直接提交还是调用 0x2660e 打包。
// 名称：FUN_000ebeb4
// 地址：0xebeb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26834 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ebeb4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;

  puStack_18 = (undefined1 *)&uStack_40;
  iVar3 = 0;
  if (param_1 < 0x17) {
    iVar3 = *(int *)(_DAT_000268e8 + param_1 * 8);
  }
  if ((*(char *)(_DAT_000268f4 + 0x1c) != '\0') && (*(char *)(_DAT_000268f8 + 2) == '\0')) {
    if ((((char)_DAT_000268dc[6] == '\0') ||
        (((*(char *)((int)_DAT_000268dc + 0xd) == '\0' || (*_DAT_000268dc != param_1)) &&
         (((char)_DAT_000268dc[7] == '\0' || (_DAT_000268dc[1] != param_1)))))) &&
       ((iVar3 == 0 || ((*(uint *)(iVar3 + 0x300) & 0xfffffff) >> 0x1a == 0)))) {
      uStack_1c = param_5;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_20 = param_4;
      uStack_40 = (*(code *)*_DAT_00026d04)();
      uVar1 = uStack_38;
      uStack_3c = CONCAT13((char)param_1,CONCAT12((char)param_3,0x60c));
      uStack_38._3_1_ = SUB41(uVar1,3);
      uStack_38._0_3_ = CONCAT12((char)uStack_1c,CONCAT11((char)uStack_20,(char)param_2));
      if ((param_1 < 0x17) && (iVar3 = *(int *)(_DAT_00026d08 + param_1 * 8), iVar3 != 0)) {
        uVar2 = (*(code *)*_DAT_00026d0c)(*(undefined4 *)(iVar3 + 0x164));
        uStack_34 = CONCAT22(uStack_34._2_2_,uVar2);
      }
      (*(code *)*_DAT_00026d10)(0x80,puStack_18,0x10);
      return;
    }
    uStack_40 = param_5;
    FUN_000ebc8e(param_1,param_2,param_3,param_4);
  }
  return;
}
