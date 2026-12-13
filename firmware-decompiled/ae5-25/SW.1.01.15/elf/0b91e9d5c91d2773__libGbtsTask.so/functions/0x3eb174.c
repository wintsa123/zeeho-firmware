// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003eb174
// 地址：0x3eb174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003eb174(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 local_20;
  int iStack_1c;
  int local_18;

  uVar5 = _DAT_4000c028;
  uVar4 = _DAT_20000008;
  puVar8 = (undefined4 *)&DAT_7eb00001;
  local_20 = &DAT_0f100001;
  iStack_1c = param_1;
  local_18 = param_2;
  if (param_2 != 0x6b) {
    if (0x6b < param_2) {
      if (param_2 != 0x72) {
        if (param_2 == 0x73) {
          local_20 = (undefined1 *)CONCAT22(0xf10,*(undefined2 *)(param_1 + 3));
          iVar3 = FUN_003eafe2(*(undefined2 *)(param_1 + 3),*(undefined1 *)(param_1 + 5));
          if (iVar3 == 0) {
            (*_DAT_6b0a0001)(0xc,0x29480000);
            (*_DAT_0f080000)(param_1);
          }
          else {
            (*_DAT_6b0a0001)(0);
            (*_DAT_0f080000)(param_1);
          }
          return 1;
        }
        if (param_2 == 0x75) {
          FUN_003edc3e(param_1 + 3,param_1 + 7);
          (*_DAT_6b0a0001)(0,0x78120000);
          return 0;
        }
        if (param_2 == 0x13f) {
          return 0;
        }
        goto LAB_003eb22a;
      }
      if ((int)(_DAT_6b73003c << 0x10) < 0) {
        local_20 = (undefined1 *)0x0;
        (*_DAT_24d40001)(0xff,4,&local_20);
        if (local_20 != (undefined1 *)0x0) {
          local_20[2] = 0x92;
          local_20[3] = 8;
          local_20[4] = 0xff;
          local_20[5] = (_DAT_6b73003c & 0x7fff) >> 0xe != (uint)DAT_6b730000;
          (*_DAT_fc720001)();
        }
      }
      (*_DAT_6b0a0001)(0,0xfc730000);
      goto LAB_003eb24e;
    }
    if (param_2 != 0xc) {
      if (param_2 == 0x1d) {
        iVar3 = (*_DAT_3b8c0001)();
        puVar8 = (undefined4 *)&DAT_25700002;
        if (iVar3 == 0) {
          DAT_25700002 = DAT_25700002 & 0xfe;
        }
        else {
          DAT_25700002 = DAT_25700002 | 1;
        }
        puVar2 = (undefined1 *)(*_DAT_0f040000)(&DAT_25700002,0);
        if (puVar2 == (undefined1 *)0x0) {
          (*_DAT_08a40001)(0,0x11f);
          pcVar7 = (code *)thunk_EXT_FUN_b4031008();
          goto LAB_003eb224;
        }
        *puVar2 = 0xff;
        puVar2[1] = 3;
        puVar2[2] = 0x1b;
        uVar5 = 0;
        do {
          uVar6 = uVar5 + 1 & 0xff;
          puVar2[uVar5 + 3] = (&DAT_25700002)[uVar5];
          uVar5 = uVar6;
        } while (uVar6 < 2);
        (*_DAT_0f0c0001)(puVar2,local_20);
        if ((_DAT_06800001 == 0) ||
           (pcVar7 = *(code **)(_DAT_06800001 + 0xc), pcVar7 == (code *)0x0)) goto LAB_003eb24e;
      }
      else {
        pcVar7 = _DAT_3b8c0001;
        if (param_2 == 0x1f) {
LAB_003eb224:
          iVar3 = (*pcVar7)();
          if (iVar3 != 0) {
LAB_003eb22a:
            uVar4 = thunk_EXT_FUN_b4031000(param_1,local_18);
            return uVar4;
          }
          iVar3 = (*(code *)*puVar8)(2,0xfc0c0000,0x11);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
            (*_DAT_37c80001)();
          }
          goto LAB_003eb24e;
        }
        if (param_2 != 0x34) goto LAB_003eb22a;
        _DAT_40c0c008 = _DAT_20000008;
        _DAT_40c0c028 = _DAT_4000c028 & 0xffff87ff | 0x7800;
        _DAT_91d8c01c = _DAT_4000c01c | 1;
        _DAT_91d8c004 = _DAT_91d8c004 | 1;
        (*(code *)&SUB_0f740000)((uint)_DAT_42400001 * 0x42400001 + -2);
        _DAT_4000c004 = _DAT_4000c004 & 0xfffffffe;
        _DAT_40c0c028 = uVar5;
        pcVar7 = _DAT_0f740001;
        _DAT_20000008 = uVar4;
      }
      (*pcVar7)(0);
LAB_003eb24e:
      (*_DAT_0f080000)(param_1);
      return 1;
    }
    if (*(char *)(param_1 + 3) != '(') {
      uVar4 = thunk_EXT_FUN_b4031000(param_1);
      return uVar4;
    }
    _DAT_8000000d = 0x69;
    (*_DAT_08a40001)(0,0x184);
    thunk_EXT_FUN_b4031008();
  }
  if (*(char *)(param_1 + 3) == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
    if (*(char *)(param_1 + 3) != '\x01') goto LAB_003eb308;
  }
  FUN_003edb62(uVar1);
LAB_003eb308:
  iVar3 = (*_DAT_7eb00001)(1,0xfc750000,0);
  if (iVar3 != 0) {
    (*_DAT_0f100001)(iVar3,local_20);
    (*_DAT_10d40000)((uint)_DAT_10d40000 & 0xff,0x100);
  }
  return 0;
}
