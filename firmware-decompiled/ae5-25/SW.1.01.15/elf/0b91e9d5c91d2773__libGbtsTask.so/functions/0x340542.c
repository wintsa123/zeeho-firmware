// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00340542
// 地址：0x340542
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00340542(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8301) {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_21aac45c,0x7c2a0570,0x59660568);
    }
    iVar1 = _DAT_66bcc44c;
    _DAT_4b860588 = _DAT_2186c44c - _DAT_66bcc44c;
    iVar2 = FUN_003277f4();
    _DAT_4b860584 = iVar2;
    FUN_00327da0(iVar2,iVar1,_DAT_4b860588);
    if (*(char *)(iVar2 + 0xe) != '\0') {
      iVar1 = FUN_00327b48();
      if (1 < iVar1) {
        FUN_00328010(*_DAT_749cc44c,0x7c0205b4,*(undefined1 *)(iVar2 + 0xe),0x7c0205ae);
      }
      *(undefined1 *)(iVar2 + 0xe) = 0;
    }
  }
  else {
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8302) {
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
        FUN_00328010(*_DAT_21aac45c,0x7c0205e0,0x58f605dc);
      }
      iVar1 = _DAT_664cc44c;
      _DAT_4b1605f8 = _DAT_20cec44c - _DAT_664cc44c;
      iVar2 = FUN_003277f4();
      _DAT_4b1605f4 = iVar2;
      FUN_00327da0(iVar2,iVar1,_DAT_4b1605f8);
      if (*(char *)(iVar2 + 0xe) != '\0') {
        iVar1 = FUN_00327b44();
        if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_21aac45c,0x5e00622,*(undefined1 *)(iVar2 + 0xe),0x58b60629);
        }
        *(undefined1 *)(iVar2 + 0xe) = 0;
      }
    }
    else {
      iVar1 = FUN_00327ef0();
      if (iVar1 == 0x8303) {
        _DAT_4ac2064c = _DAT_2106c44c - _DAT_65f8c44c;
        iVar1 = FUN_00327b48();
        if (1 < iVar1) {
          FUN_00328010(*_DAT_749cc44c,0x7b9a0671,_DAT_7b9a0673,0x4aac065a);
        }
        iVar1 = FUN_003277f0(_DAT_58360683);
        _DAT_5836067f = iVar1;
        FUN_00327da0(iVar1,_DAT_2106c44c,_DAT_58360683);
        if (*(char *)(iVar1 + 0xe) != '\0') {
          iVar2 = FUN_00327b44();
          if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_21aac45c,0x69806a2,*(undefined1 *)(iVar1 + 0xe),0x583606a9);
          }
          *(undefined1 *)(iVar1 + 0xe) = 0;
        }
      }
      else {
        iVar1 = FUN_00327b48();
        if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_62bac44c,0x476406c2,0x6ff806be);
        }
        iVar1 = FUN_00327b44();
        if (0 < iVar1) {
          uVar4 = *_DAT_21cec450;
          uVar3 = FUN_00327ef0();
          FUN_00328010(uVar4,0x7b4206e4,uVar3,0x7b4206de);
        }
        iVar1 = FUN_00327b48();
        if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_62bac44c,0x49fa06fe,0x6fbc06fa);
        }
      }
    }
  }
  iVar1 = FUN_00327b44();
  if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_21aac45c,0x69b20724,_DAT_49fa0714,_DAT_49fa0718,0x69b2071e);
  }
  DAT_21e60748 = 1;
  FUN_00327acc();
  _DAT_21e60749 = 0xfffffffa;
  FUN_0033f7b2();
  return;
}
