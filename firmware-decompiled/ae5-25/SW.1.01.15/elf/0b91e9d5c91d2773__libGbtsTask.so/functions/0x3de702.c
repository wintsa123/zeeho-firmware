// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003de702
// 地址：0x3de702
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003de702(uint param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  uVar5 = (uint)DAT_6b730008;
  if (10 < uVar5) {
    uVar5 = 10;
    thunk_EXT_FUN_b4031008(0x5a300002,0x78,0x61840000);
    if ((int)((uint)_DAT_12740009 << 0x1e) < 0) {
      (*_DAT_089c0000)(3,2,&DAT_089c0000);
    }
  }
  iVar3 = _DAT_200a0000;
  uVar1 = (undefined1)param_2;
  if (param_1 == 0xffff0001) {
    if (param_2 == 0xff) {
      if (DAT_6b0c0000 != -1) {
        if (uVar5 == 0) {
          return 1;
        }
        iVar4 = _DAT_200a0000 + -4;
        puVar2 = (undefined1 *)0x6b0bffff;
        if ((uVar5 & 1) != 0) {
          if (DAT_6b0c000a == *(char *)(_DAT_200a0000 + 0x44)) {
            *(char *)(_DAT_200a0000 + 0x44) = DAT_6b0c0000;
          }
          puVar2 = &DAT_6b0c0000;
          DAT_6b0c0000 = -1;
          iVar4 = iVar3 + 0x44;
        }
        for (uVar5 = uVar5 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          if (DAT_6b0c000a == *(char *)(iVar4 + 0x48)) {
            *(undefined1 *)(iVar4 + 0x48) = puVar2[1];
          }
          puVar2[1] = 0xff;
          if (DAT_6b0c000a == *(char *)(iVar4 + 0x90)) {
            *(undefined1 *)(iVar4 + 0x90) = puVar2[2];
          }
          puVar2 = puVar2 + 2;
          iVar4 = iVar4 + 0x90;
          *puVar2 = 0xff;
        }
        return 1;
      }
      thunk_EXT_FUN_b4031008(0x5a300002,0x78,&DAT_003deadc,*(undefined1 *)(_DAT_200a0000 + 0x44));
      if ((int)((uint)_DAT_12740009 << 0x1e) < 0) {
        (*_DAT_089c0000)(3,2,&DAT_089c0000);
        return 0;
      }
      return 0;
    }
    if (param_2 < 10) {
      if (uVar5 == 0) {
        return 1;
      }
      do {
        if ((&DAT_6b0c0000)[uVar6] == -1) {
          (&DAT_6b0c0000)[uVar6] = *(undefined1 *)(uVar6 * 0x48 + _DAT_200a0000 + 0x44);
        }
        *(undefined1 *)(uVar6 * 0x48 + _DAT_200a0000 + 0x44) = uVar1;
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < uVar5);
      DAT_6b0c000a = uVar1;
      return 1;
    }
    thunk_EXT_FUN_b4031008(0x5a300002,0x78,&DAT_003deb10,param_2);
  }
  else if (param_1 < 0xfff000a) {
    iVar3 = (*(code *)CONCAT13(uRam200a0004,_DAT_200a0001))();
    if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x10), iVar3 == 0)) {
      thunk_EXT_FUN_b4031008(0x5a300002,0x78,&DAT_003deb3c,param_1);
    }
    else {
      if (param_2 == 0xff) {
        *(undefined1 *)(iVar3 + 0xdc) = DAT_af20001e;
        return 1;
      }
      if (param_2 < 10) {
        *(undefined1 *)(iVar3 + 0xdc) = uVar1;
        return 1;
      }
      thunk_EXT_FUN_b4031008(&DAT_089c0000,0x78,"Power level[%x] is out of range!\n",param_1);
    }
  }
  else {
    thunk_EXT_FUN_b4031008(0x5a300002,0x78,&DAT_003deb68,param_1);
  }
  if ((int)((uint)_DAT_12740009 << 0x1e) < 0) {
    (*_DAT_089c0000)(3,0,&DAT_089c0000);
  }
  return 0;
}
