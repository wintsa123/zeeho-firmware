// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffaa4
// 地址：0x3ffaa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003ffaa4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_EXT_FUN_b4031000();
  if (iVar1 == 0) {
    if (param_1 == -0xfffb) {
      if (param_2 == 0xff) {
        _DAT_9ca80004 = (uint)DAT_73700011;
        _DAT_9ca80000 = param_1;
        (*_DAT_18500001)(0x20c,1,0,&DAT_9ca80000,8,0x244,0);
      }
      else {
        _DAT_9ca80000 = param_1;
        _DAT_9ca80004 = param_2;
        (*_DAT_73700001)(0x20c,1,0,&DAT_9ca80000,8,0x248,0);
      }
    }
    else {
      iVar2 = (*_DAT_51000001)(param_1);
      _DAT_9ca80004 = (uint)*(byte *)(iVar2 + 0x105);
      _DAT_9ca80000 = param_1;
      (*_DAT_73700001)(0x20c,1,0,&DAT_18500001,8,0x7c80000,0);
    }
  }
  return iVar1;
}
