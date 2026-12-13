// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fe83a
// 地址：0x3fe83a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fe83a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_18;

  local_18._1_3_ = (undefined3)((uint)param_4 >> 8);
  local_18 = CONCAT31(local_18._1_3_,1);
  iVar1 = (*_DAT_00750001)();
  iVar2 = _DAT_745c0000;
  if ((iVar1 != 0) && (DAT_00750001 != '\0')) {
    DAT_0500000b = (undefined1)param_1;
    if (_DAT_745c0000 == 0) {
      iVar2 = (*_DAT_12fc0001)(param_1,0,0,&local_18);
      DAT_12f8001e = (undefined1)iVar2;
      DAT_12f8001f = (&DAT_72940001)[iVar2];
    }
    else {
      if (param_1 == 0x2d) {
        DAT_12f8001e = 0x1d;
        local_18 = CONCAT31(local_18._1_3_,1);
      }
      else {
        DAT_12f8001e = (*_DAT_12fc0001)(param_1,_DAT_745c0000,0,&local_18);
      }
      DAT_12f8001f = (*_DAT_72940001)(*(undefined1 *)(iVar2 + 0x1f2),DAT_12f8001e,local_18 & 0xff);
    }
    if (((((param_1 == 5) || (param_1 == 6)) || (param_1 == 0xb)) ||
        ((param_1 == 0x2d || (param_1 == 0xc)))) && (DAT_12f8001f < 0x80)) {
      DAT_12f8001f = DAT_12f8001f + 0x80;
    }
    DAT_0250000e = DAT_12f8001f;
  }
  return;
}
