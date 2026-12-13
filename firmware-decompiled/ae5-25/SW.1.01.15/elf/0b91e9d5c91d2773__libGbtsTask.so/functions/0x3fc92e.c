// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc92e
// 地址：0x3fc92e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fc92e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2;
  iVar1 = (*_DAT_0d400001)();
  if (((iVar1 != 0) && (DAT_b9800001 != '\0')) && (param_2 < 0x17)) {
    if (((DAT_3d700011 == '\0') ||
        (((DAT_3d700012 == '\0' || (_DAT_3d700005 != param_2)) &&
         ((DAT_3d700013 == '\0' || (_DAT_3d700007 != param_2)))))) &&
       (((iVar1 = *(int *)(param_2 * 8 + 0x2040000), iVar1 == 0 ||
         ((*(uint *)(iVar1 + 0x300) & 0xfffffff) >> 0x1a == 0)) ||
        (iVar1 = (*_DAT_07c80001)(), iVar1 == 0)))) {
      FUN_003fc880(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,uVar2);
      return;
    }
    FUN_003fc5fe(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}
