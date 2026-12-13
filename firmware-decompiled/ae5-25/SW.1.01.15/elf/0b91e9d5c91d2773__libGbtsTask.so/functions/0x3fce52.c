// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fce52
// 地址：0x3fce52
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fce52(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = (*_DAT_00750001)();
  if ((((iVar3 != 0) && (DAT_b9800001 != '\0')) && (DAT_2080000c != '\0')) &&
     ((DAT_3f84001d != '\0' && (local_28 = (uint)DAT_7f180003, local_28 == 0)))) {
    _DAT_ac7c0001 = _DAT_ac7c0001 + _DAT_ac7c0003;
    _DAT_ac7c0005 = _DAT_ac7c0005 + _DAT_053e0003;
    _DAT_ac7c0003 = _DAT_ac7c0003 + _DAT_ac7c0005;
    _DAT_7adc005c = 0xac6c0001;
    _DAT_7adc0060 = (uint)_DAT_ac7c000f;
    local_24 = local_28;
    local_20 = local_28;
    local_1c = local_28;
    FUN_0042820c();
    bVar4 = 0;
    local_24._0_3_ = CONCAT12(1,(undefined2)local_24);
    do {
      local_28 = (*_DAT_3ce80001)();
      local_24 = CONCAT22(local_24._2_2_,0x2d0c);
      local_24 = CONCAT13(bVar4,(undefined3)local_24);
      if (bVar4 == 0) {
        local_20 = CONCAT22((short)_DAT_059c0011,(short)_DAT_059c000d);
        uVar1 = *(undefined2 *)(_DAT_059c0005 + 0x1fe);
        uVar2 = *(undefined2 *)(_DAT_059c0005 + 0x200);
LAB_003fcf46:
        local_1c = CONCAT22(uVar2,uVar1);
      }
      else {
        if (bVar4 == 1) {
          local_20 = CONCAT22((short)_DAT_7adc0004,(short)_DAT_7adc0000);
          uVar2 = _DAT_ac7c0011;
          uVar1 = _DAT_ac7c0015;
          goto LAB_003fcf46;
        }
        if (bVar4 == 2) {
          local_20 = CONCAT22(_DAT_ac600002,*(undefined2 *)(_DAT_059c0005 + 0x1fc));
          uVar2 = _DAT_ac600012;
          uVar1 = _DAT_ac600016;
          goto LAB_003fcf46;
        }
        if (bVar4 == 3) {
          local_20 = CONCAT22(_DAT_ac60000c,_DAT_053e0003);
          uVar2 = _DAT_ac60000a;
          uVar1 = _DAT_053e0005;
          goto LAB_003fcf46;
        }
      }
      (*_DAT_04fa0001)(0x80,&local_28,0x10);
      local_28 = 0;
      local_20 = 0;
      local_1c = 0;
      bVar4 = bVar4 + 1;
      local_24 = 0x10000;
    } while (bVar4 < 4);
  }
  return;
}
