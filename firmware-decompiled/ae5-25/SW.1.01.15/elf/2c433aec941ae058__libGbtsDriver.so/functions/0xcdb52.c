// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cdb52
// 地址：0xcdb52
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cdb52(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_4c [2];
  undefined1 local_44 [4];
  undefined4 local_40 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  int local_18;

  iVar3 = FUN_000191da;
  local_18 = FUN_000191da;
  local_40[0] = 0;
  local_38 = 0;
  local_37 = *(undefined1 *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 3);
  uVar6 = 2;
  if (6 < bVar1) {
    local_38 = 1;
    goto LAB_000cdcb4;
  }
  switch(bVar1) {
  case 0:
    uVar6 = 0xf;
    thunk_EXT_FUN_10099b24(&local_36,&DAT_1009cd6c);
    local_2e = 4;
    local_2d = DAT_1009cd74;
    local_2c = DAT_1009cd75;
    local_2b = DAT_1009cd76;
    local_2a = DAT_1009cd77;
    break;
  case 1:
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    iVar5 = (*(code *)0x5f726574)
                      (uVar4,local_40,0x5f726574,
                       (uint)(&switchD_000cdb7c::switchdataD_000cdb7e)[bVar1] * 2,(short)uVar4);
    local_38 = (undefined1)iVar5;
    if (iVar5 != 0) break;
    if ((uVar4 < 0x17) && (*(int *)(uVar4 * 8 + 0x2ba0) != 0)) {
      cVar2 = *(char *)(uVar4 * 8 + 0x2ba4);
      if (cVar2 == '\x03') {
        if ((int)((uint)DAT_1009cd6c << 0x1e) < 0) goto LAB_000cdbfe;
      }
      else if ((cVar2 == '\x01') && ((DAT_1009cd6c & 1) != 0)) {
LAB_000cdbfe:
        local_38 = (*(code *)0x735f7473)(uVar4,param_1);
        break;
      }
    }
    local_38 = 0x12;
    break;
  case 2:
    local_38 = (*(code *)0x64747568)();
    break;
  case 3:
    local_38 = (*(code *)&SUB_6b746d00)(param_1,local_44);
    uVar6 = 3;
    local_36 = local_44[0];
    break;
  case 4:
    local_38 = (*(code *)&SUB_72696600)(*(undefined1 *)(param_1 + 4));
    break;
  case 5:
    local_38 = (*(code *)0x6e65706f)(*(undefined1 *)(param_1 + 4));
    break;
  case 6:
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    local_36 = (undefined1)uVar4;
    local_35 = (undefined1)(uVar4 >> 8);
    local_4c[0] = 0;
    iVar5 = (*(code *)0x725f7265)(uVar4,local_4c,0x725f7265,local_35,(short)uVar4);
    if (iVar5 == 0) {
      local_34 = (*(code *)0x6a5)(*(undefined4 *)(*(int *)(local_4c[0] + 0x10) + 0x3c));
    }
    else {
      local_34 = 0x7f;
    }
    local_38 = (undefined1)iVar5;
    uVar6 = 5;
  }
LAB_000cdcb4:
  iVar5 = (*(code *)0x70707573)(0xfd70,uVar6);
  if (iVar5 != 0) {
    thunk_EXT_FUN_10097d08(iVar5 + 5,&local_38,uVar6);
    (*(code *)0x5f35444d)(iVar5);
  }
  if (local_18 != iVar3) {
    thunk_EXT_FUN_10000cc6();
  }
  return;
}
