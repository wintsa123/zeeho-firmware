// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd9a8
// 地址：0x3fd9a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd9a8(undefined1 param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = (*_DAT_00750001)();
  if ((iVar2 != 0) && (DAT_b9800001 != '\0')) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_28 = (*_DAT_3f840001)();
    if (param_2 < 0x330) {
      uVar1 = (undefined1)(param_2 * 10 >> 5);
    }
    else {
      uVar1 = 0xff;
    }
    local_24 = CONCAT13(uVar1,CONCAT12(param_1,0x3a0c));
    local_20 = param_3;
    (*_DAT_3ce80001)(0x80,&local_28,0x10);
  }
  return;
}
