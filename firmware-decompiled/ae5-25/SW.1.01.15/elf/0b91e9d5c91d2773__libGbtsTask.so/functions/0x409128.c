// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409128
// 地址：0x409128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409128(void)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  ushort local_40 [2];
  ushort local_3c [2];
  int local_38;
  int local_34;
  ushort *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  uint local_24;
  ushort local_20;
  code *local_1c;

  if (DAT_0ca0001d != '\x02') {
    return;
  }
  local_28 = &DAT_7f300005;
  while( true ) {
    (*_DAT_05200001)(&local_30,local_40,&local_2c,local_3c);
    uVar5 = (uint)local_40[0] + (uint)local_3c[0];
    if (uVar5 < 3) break;
    if (local_40[0] < 2) {
      uVar1 = CONCAT11(*local_2c,(char)*local_30);
    }
    else {
      uVar1 = *local_30;
    }
    if (uVar5 < uVar1 + 8) break;
    if (local_28[9] == '\0') {
      cVar4 = thunk_EXT_FUN_b403100a((uint)_DAT_0ca00027 * 1000,&DAT_ac440001);
      cVar4 = cVar4 + '\x04';
    }
    else if (local_28[9] == '\x01') {
      cVar4 = thunk_EXT_FUN_b403100a((uint)_DAT_7f300027 * 1000,0x7fbc0000);
      cVar4 = cVar4 + '\x04';
    }
    else {
      (*_DAT_0ca00005)(0,0x13f,1,0x85);
      thunk_EXT_FUN_b4031000();
      cVar4 = '\0';
    }
    (*_DAT_42900001)(7,cVar4,0);
    (*_DAT_42900001)(2);
    pcVar3 = _DAT_05200001;
    local_1c = _DAT_05200001;
    (*_DAT_13880001)(&local_24,6);
    uVar2 = (ulonglong)local_20;
    lVar9 = thunk_EXT_FUN_b403100a
                      (local_24 & 0xffffff | (local_24 >> 0x18 & 0xf) << 0x18,0,&DAT_13880001,0);
    uVar6 = (uint)(lVar9 + uVar2 >> 0x20);
    uVar5 = (uint)(lVar9 + uVar2) >> 4 | uVar6 * 0x10000000;
    bVar8 = CARRY4(uVar5,_DAT_0ca00021);
    iVar7 = uVar5 + _DAT_0ca00021;
    if (local_1c != pcVar3) {
      thunk_EXT_FUN_b4031000();
    }
    local_38 = iVar7;
    local_34 = (uVar6 >> 4) + (uint)bVar8;
    FUN_00409ddc((uint)uVar1,&local_38);
    if ((uVar1 & 1) != 0) {
      (*_DAT_7f7c0001)(1);
    }
  }
  iVar7 = FUN_00409c9e();
  if (iVar7 != 0) {
    FUN_00408eb4();
  }
  return;
}
