// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7c0a
// 地址：0xf7c0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f7c0a(void)

{
  ushort uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  ushort local_40 [2];
  ushort local_3c [2];
  int local_38;
  int local_34;
  ushort *local_30;
  undefined1 *local_2c;
  undefined *local_28;
  uint local_24;
  ushort local_20;
  undefined *local_1c;

  if ((char)DAT_00057f48 != '\x02') {
    return;
  }
  local_28 = &DAT_00057f50;
  while( true ) {
    (*(code *)0x4c776f4c)(&local_30,local_40,&local_2c,local_3c);
    uVar4 = (uint)local_40[0] + (uint)local_3c[0];
    if (uVar4 < 3) break;
    if (local_40[0] < 2) {
      uVar1 = CONCAT11(*local_2c,(char)*local_30);
    }
    else {
      uVar1 = *local_30;
    }
    if (uVar4 < uVar1 + 8) break;
    if (local_28[9] == '\0') {
      cVar3 = thunk_EXT_FUN_100b854e(0x1e9d288,0xac44);
      cVar3 = cVar3 + '\x04';
    }
    else if (local_28[9] == '\x01') {
      cVar3 = thunk_EXT_FUN_100b854e(0x1e9d288,48000);
      cVar3 = cVar3 + '\x04';
    }
    else {
      (*(code *)0xfc)(0,0x13f,1,0x85);
      thunk_EXT_FUN_10002b7e();
      cVar3 = '\0';
    }
    (*(code *)0x124c)(7,cVar3,0);
    (*(code *)0x6c657665)(2);
    local_1c = &DAT_00111206;
    (*(code *)0x76724474)(&local_24,6);
    uVar2 = (ulonglong)local_20;
    lVar8 = thunk_EXT_FUN_100b7d4a(local_24 & 0xffffff | (local_24 >> 0x18 & 0xf) << 0x18,0,5000,0);
    uVar5 = (uint)(lVar8 + uVar2 >> 0x20);
    uVar4 = (uint)(lVar8 + uVar2) >> 4 | uVar5 * 0x10000000;
    bVar7 = CARRY4(uVar4,DAT_00057f4c);
    iVar6 = uVar4 + DAT_00057f4c;
    if (local_1c != &DAT_00111206) {
      thunk_EXT_FUN_10000fc2();
    }
    local_38 = iVar6;
    local_34 = (uVar5 >> 4) + (uint)bVar7;
    FUN_000f88be((uint)uVar1,&local_38);
    if ((uVar1 & 1) != 0) {
      (*(code *)0x6c657665)(1);
    }
  }
  iVar6 = FUN_000f8780();
  if (iVar6 != 0) {
    FUN_000f7996();
  }
  return;
}
