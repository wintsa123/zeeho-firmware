// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003eb950
// 地址：0x3eb950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003eb950(int param_1)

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

  iVar3 = _DAT_cd6c0001;
  local_18 = _DAT_cd6c0001;
  local_40[0] = 0;
  local_38 = 0;
  local_37 = *(undefined1 *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 3);
  uVar6 = 2;
  if (6 < bVar1) {
    local_38 = 1;
    goto LAB_003ebab2;
  }
  switch(bVar1) {
  case 0:
    uVar6 = 0xf;
    thunk_EXT_FUN_b4031008(&local_36,&DAT_cd741009);
    local_2e = 4;
    local_2d = DAT_3b3c1009;
    local_2c = DAT_3b3c100a;
    local_2b = DAT_3b3c100b;
    local_2a = DAT_3b3c100c;
    break;
  case 1:
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    iVar5 = (*_DAT_2ba00001)(uVar4,local_40,_DAT_2ba00001,
                             (uint)(&switchD_003eb97a::switchdataD_003eb97c)[bVar1] * 2,(short)uVar4
                            );
    local_38 = (undefined1)iVar5;
    if (iVar5 != 0) break;
    if ((uVar4 < 0x17) && (*(int *)(&DAT_2ba00001 + uVar4 * 8) != 0)) {
      cVar2 = *(char *)(uVar4 * 8 + 0x2ba00005);
      if (cVar2 == '\x03') {
        if (_DAT_cd6c0001 << 0x1e < 0) goto LAB_003eb9fc;
      }
      else if ((cVar2 == '\x01') && ((DAT_cd741009 & 1) != 0)) {
LAB_003eb9fc:
        local_38 = (*_DAT_41740001)(uVar4,param_1);
        break;
      }
    }
    local_38 = 0x12;
    break;
  case 2:
    local_38 = (*_DAT_41740001)();
    break;
  case 3:
    local_38 = (*_DAT_41680001)(param_1,local_44);
    uVar6 = 3;
    local_36 = local_44[0];
    break;
  case 4:
    local_38 = (*_DAT_41600001)(*(undefined1 *)(param_1 + 4));
    break;
  case 5:
    local_38 = (*_DAT_3b340001)(*(undefined1 *)(param_1 + 4));
    break;
  case 6:
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    local_36 = (undefined1)uVar4;
    local_35 = (undefined1)(uVar4 >> 8);
    local_4c[0] = 0;
    iVar5 = (*_DAT_3b340001)(uVar4,local_4c,_DAT_3b340001,local_35,(short)uVar4);
    if (iVar5 == 0) {
      local_34 = (*_DAT_91e00001)(*(undefined4 *)(*(int *)(local_4c[0] + 0x10) + 0x3c));
    }
    else {
      local_34 = 0x7f;
    }
    local_38 = (undefined1)iVar5;
    uVar6 = 5;
  }
LAB_003ebab2:
  iVar5 = (*_DAT_37bc0000)(&DAT_37bc0000,uVar6);
  if (iVar5 != 0) {
    thunk_EXT_FUN_b4031008(iVar5 + 5,&local_38,uVar6);
    (*_DAT_37b80001)(iVar5);
  }
  if (local_18 != iVar3) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
