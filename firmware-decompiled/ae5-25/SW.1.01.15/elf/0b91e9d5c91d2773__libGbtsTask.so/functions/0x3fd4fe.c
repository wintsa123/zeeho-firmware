// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd4fe
// 地址：0x3fd4fe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd4fe(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;

  uVar7 = 0;
  uVar6 = 0;
  iVar5 = 0;
  uVar8 = 0;
  uVar4 = param_1;
  uVar9 = param_2;
  uVar10 = param_4;
  iVar3 = (*_DAT_0d400001)();
  if ((iVar3 != 0) && (DAT_73300001 != '\0')) {
    if (DAT_3d200008 == '\0') {
      if ((param_2 == 1) && (((uint)_DAT_732f0001 & 0xff) == 1)) {
        (*_DAT_732f0001)(0);
      }
      else if (DAT_732f0001 == '\0' && param_2 == 0) {
        (*_DAT_732f0001)(1);
      }
    }
    if (param_1 < 0x17) {
      iVar3 = *(int *)(&DAT_391c0000 + param_1 * 8);
      if (iVar3 != 0) {
        cVar1 = *(char *)(param_1 * 8 + 0x391c0004);
        if ((cVar1 == '\0') || (cVar1 == '\x02')) {
          if (*(int *)(iVar3 + 0x14) != 0) {
            param_1 = (uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x1f2);
          }
        }
        else if ((cVar1 == '\x01') && (iVar5 = iVar3, *(int *)(iVar3 + 0x300) << 0x1e < 0)) {
          uVar8 = (uint)*(byte *)((uint)*(byte *)(iVar3 + 0x1f2) * 0x10 + -0x7ac7fffe);
          if (param_2 == 0) {
            if (_DAT_85380011 == -1) {
              _DAT_85380011 = (*_DAT_391c0000)(*(undefined4 *)(iVar3 + 0x164));
              _DAT_85640015 = _DAT_85380011;
            }
          }
          else if ((param_2 == 1) && (_DAT_85640011 == -1)) {
            _DAT_3ed80011 = (*_DAT_3ce80001)(*(undefined4 *)(iVar3 + 0x164));
            _DAT_85640011 = _DAT_3ed80011;
          }
        }
      }
    }
    if (param_3 == 0) {
      if (param_1 == 0x17) {
        if (DAT_3f6c0012 == param_2) {
          return;
        }
        DAT_3f6c0012 = (byte)param_2;
        FUN_003fd3d2(0x17,param_2,0,2,param_4,uVar7,uVar8,uVar4,uVar9,0,uVar10);
        return;
      }
      uVar7 = 1;
      if (param_2 == 1) {
        uVar6 = 1;
      }
    }
    iVar3 = (*_DAT_85840001)(param_1,param_2,uVar6);
    if (iVar3 != 0) {
      FUN_003fd3d2(param_1,param_2,param_3,uVar7,param_4,uVar7,uVar8,uVar4,uVar9,param_3,uVar10);
    }
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x300) << 0x1e < 0)) &&
       (uVar4 = (uint)*(byte *)((uint)*(byte *)(iVar5 + 0x1f2) * 0x10 + 0x3d780006), uVar4 != uVar8)
       ) {
      uVar2 = (undefined1)param_4;
      if (uVar4 == 0) {
        _DAT_3ed80015 = (*_DAT_3ce80001)(*(undefined4 *)(iVar5 + 0x164));
        _DAT_85840001 = CONCAT12(uVar2,_DAT_85840001);
        _DAT_85640015 = _DAT_3ed80015;
      }
      else {
        _DAT_3ed80011 = (*_DAT_3ce80001)(*(undefined4 *)(iVar5 + 0x164));
        _DAT_85840001 = (code *)CONCAT13(uVar2,_DAT_85840001);
        _DAT_85640011 = _DAT_3ed80011;
      }
      _DAT_85640009 = *(undefined4 *)(*(int *)(iVar5 + 0x164) + 0x14);
      _DAT_3ed80009 = *(undefined4 *)(*(int *)(iVar5 + 0x164) + 0x14);
      DAT_04e0000e = uVar2;
      return;
    }
  }
  return;
}
