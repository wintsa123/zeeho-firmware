// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040c128
// 地址：0x40c128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c128(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*param_1 == '\0') {
    if ((~DAT_796e0010 & 0x81) != 0) {
      return;
    }
    if (DAT_08c40002 == '\x01') {
      return;
    }
    (*_DAT_4b880000)(0,1,_DAT_4b880000,param_4,param_4);
    if (DAT_08c40002 == '\x02') {
      DAT_08c40002 = 1;
      _DAT_8e38000d = (uint)DAT_497c0009;
      _DAT_8e380009 = (code *)_DAT_497c0000;
      _DAT_8e380005 = _DAT_497c0004;
      DAT_8e380001 = DAT_497c0013;
      (*_DAT_51bc0001)(&DAT_497c0000);
      if (_DAT_8dd80009 == 0) {
        _DAT_8dd80009 = 1;
      }
      FUN_0040b29c(&DAT_8e200001);
      FUN_0040b444();
      (*_DAT_4b880000)(1);
      return;
    }
    if (_DAT_8dd80009 != 0) {
      FUN_0040b444();
    }
    iVar1 = (*_DAT_17880001)();
    if (iVar1 == 0) {
      return;
    }
    do {
      (*_DAT_08340001)();
      iVar1 = (*_DAT_17880001)(&DAT_17880001);
    } while (iVar1 != 0);
    return;
  }
  if ((*(ushort *)(param_1 + 2) != 0) &&
     (iVar1 = (uint)*(ushort *)(param_1 + 2) * 10, iVar1 != (uint)_DAT_4e840009 * 0x500)) {
    (*_DAT_08200001)(0x1a,0,iVar1,0,0);
  }
  DAT_0820000c = param_1[1];
  if ((~DAT_796e0010 & 0x81) == 0) {
    if (DAT_08c40002 != '\x01') {
      DAT_796e001f = param_1[1];
      return;
    }
  }
  else if (DAT_08c40002 != '\x01') goto LAB_0040c190;
  (*_DAT_51bc0001)(0,1);
  DAT_08c40002 = '\x02';
LAB_0040c190:
  (*_DAT_8e200001)(&DAT_08200001);
  _DAT_8e38000d = (uint)DAT_0820000a;
  _DAT_8e380009 = _DAT_08200001;
  _DAT_8e380005 = _DAT_08200005;
  DAT_8e380001 = DAT_08200014;
  if (_DAT_8e200005 == 0) {
    _DAT_8e200005 = 1;
  }
  FUN_0040b29c(0x8dd80005);
  FUN_0040b444();
  (*_DAT_4b880000)(1);
  return;
}
