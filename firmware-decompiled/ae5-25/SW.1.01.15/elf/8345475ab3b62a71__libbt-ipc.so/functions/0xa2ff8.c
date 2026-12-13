// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a2ff8
// 地址：0xa2ff8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a2ff8(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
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
  dword local_18;

  local_18 = 0x55ca;
  local_40[0] = 0;
  local_38 = 0;
  local_37 = *(undefined1 *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 3);
  uVar5 = 2;
  if (6 < bVar1) {
    local_38 = 1;
    goto LAB_000a315a;
  }
  switch(bVar1) {
  case 0:
    uVar5 = 0xf;
    thunk_EXT_FUN_10099b24(&local_36,&DAT_1009cd6c);
    local_2e = 4;
    local_2d = DAT_1009cd74;
    local_2c = DAT_1009cd75;
    local_2b = DAT_1009cd76;
    local_2a = DAT_1009cd77;
    break;
  case 1:
    uVar3 = *(ushort *)(param_1 + 4) & 0xfff;
    iVar4 = (*(code *)0x12)(uVar3,local_40,0x12,
                            (uint)(&switchD_000a3022::switchdataD_000a3024)[bVar1] * 2,(short)uVar3)
    ;
    local_38 = (undefined1)iVar4;
    if (iVar4 != 0) break;
    if ((uVar3 < 0x17) && (*(int *)(uVar3 * 8 + 0x2ba0) != 0)) {
      cVar2 = *(char *)(uVar3 * 8 + 0x2ba4);
      if (cVar2 == '\x03') {
        if ((int)((uint)DAT_1009cd6c << 0x1e) < 0) goto LAB_000a30a4;
      }
      else if ((cVar2 == '\x01') && ((DAT_1009cd6c & 1) != 0)) {
LAB_000a30a4:
        local_38 = (*(code *)0x2025)(uVar3,param_1);
        break;
      }
    }
    local_38 = 0x12;
    break;
  case 2:
    local_38 = (*(code *)0x279d9)();
    break;
  case 3:
    local_38 = (*(code *)0x38)(param_1,local_44);
    uVar5 = 3;
    local_36 = local_44[0];
    break;
  case 4:
    local_38 = FUN_000a0012(*(undefined1 *)(param_1 + 4));
    break;
  case 5:
    local_38 = (*(code *)0x80e)(*(undefined1 *)(param_1 + 4));
    break;
  case 6:
    uVar3 = *(ushort *)(param_1 + 4) & 0xfff;
    local_36 = (undefined1)uVar3;
    local_35 = (undefined1)(uVar3 >> 8);
    local_4c[0] = 0;
    iVar4 = (*(code *)0)(uVar3,local_4c,0,local_35,(short)uVar3);
    if (iVar4 == 0) {
      local_34 = (*(code *)0x5227274)(*(undefined4 *)(*(int *)(local_4c[0] + 0x10) + 0x3c));
    }
    else {
      local_34 = 0x7f;
    }
    local_38 = (undefined1)iVar4;
    uVar5 = 5;
  }
LAB_000a315a:
  iVar4 = (*(code *)0x12)(0xfd70,uVar5);
  if (iVar4 != 0) {
    thunk_EXT_FUN_10097d08(iVar4 + 5,&local_38,uVar5);
    (*(code *)0)(iVar4);
  }
  if (local_18 != 0x55ca) {
    thunk_EXT_FUN_10000cc6();
  }
  return;
}
