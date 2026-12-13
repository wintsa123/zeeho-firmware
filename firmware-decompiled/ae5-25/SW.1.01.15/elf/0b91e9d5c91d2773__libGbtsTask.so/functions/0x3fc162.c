// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc162
// 地址：0x3fc162
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fc162(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  uint local_20;
  undefined4 local_1c;

  iVar1 = (*_DAT_0d400000)();
  if ((((iVar1 != 0) && (DAT_00750001 != '\0')) && (param_1 != 0)) &&
     ((DAT_b980001d != '\0' && (local_20 = (uint)DAT_b9a00003, local_20 == 0)))) {
    local_1c = local_20;
    local_20 = (*_DAT_3f840005)();
    local_1c = CONCAT13(param_3,CONCAT12(param_2,0x330c));
    (*_DAT_01b40001)(0x80,&local_20,8);
  }
  return;
}
