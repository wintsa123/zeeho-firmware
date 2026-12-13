// 功能：功能未能确认；写入全局状态 0x20006e40、0x20006fd8；检查 (DAT_20006e3c == '\x01') && ((&DAT_20000244)[uVar4 * 0x2c] != '\0')。
// 名称：FUN_080316d8
// 地址：0x80316d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080316d8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  do {
    if ((DAT_20006e3c == '\x01') && ((&DAT_20000244)[uVar4 * 0x2c] != '\0')) {
      iVar1 = FUN_0801b63c();
      if ((uint)(iVar1 * 10000) < 0x1c840c8) {
        uVar3 = (uint)(iVar1 * 10000) / 1000;
      }
      else {
        uVar3 = 0x74cc;
      }
      *(uint *)(&DAT_2000023c + uVar4 * 0x2c) =
           *(int *)(&DAT_2000023c + uVar4 * 0x2c) + (uVar3 * 1000) / 72000;
      if (((uVar4 & 0xff) == 0) && (DAT_20006e44 == '\x01')) {
        _DAT_20006e40 = _DAT_20006e40 + (uVar3 * 1000) / 72000;
      }
      if (*(int *)(&DAT_2000023c + uVar4 * 0x2c) < 0) {
        iVar1 = uVar4 * 0x2c;
        *(int *)(&DAT_20000248 + iVar1) = *(int *)(&DAT_20000248 + iVar1) + 0x346dc;
        *(uint *)(&DAT_2000023c + iVar1) = *(uint *)(&DAT_2000023c + iVar1) & 0x7fffffff;
      }
      iVar1 = uVar4 * 0x2c;
      param_1 = *(uint *)(&DAT_2000023c + iVar1) * -0x2e48e8a7;
      *(uint *)(&DAT_20000240 + iVar1) =
           *(int *)(&DAT_20000248 + iVar1) + *(uint *)(&DAT_2000023c + iVar1) / 10000;
    }
    param_1 = FUN_08021584(param_1);
    if (param_1 == 9) {
      if (_DAT_20006fd8 < 100) {
        _DAT_20006fd8 = _DAT_20006fd8 + 1;
      }
      else {
        DAT_20006e3c = '\x01';
        param_1 = FUN_0803c6b4();
        if (param_1 == 0) {
          _DAT_20006fdc = 0;
        }
        else if (_DAT_20006fdc < 0x28) {
          _DAT_20006fdc = _DAT_20006fdc + 1;
        }
        else if ((&DAT_20000244)[uVar4 * 0x2c] != '\0') {
          iVar2 = FUN_0801d610();
          iVar1 = uVar4 * 0x2c;
          *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) - iVar2 / 0x48;
          if (*(int *)(iVar1 + 0x20000258) < 0x800001) {
            if (*(int *)(uVar4 * 0x2c + 0x20000258) < -0x800000) {
              iVar1 = uVar4 * 0x2c;
              *(int *)(iVar1 + 0x2000025c) = *(int *)(iVar1 + 0x2000025c) + -0x20c4;
              *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) + 0x800000;
            }
          }
          else {
            iVar1 = uVar4 * 0x2c;
            *(int *)(iVar1 + 0x2000025c) = *(int *)(iVar1 + 0x2000025c) + 0x20c4;
            *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) + -0x800000;
          }
          iVar1 = uVar4 * 0x2c;
          param_1 = (int)((ulonglong)((longlong)*(int *)(iVar1 + 0x20000258) * 0x10624dd3) >> 0x20);
          *(int *)(iVar1 + 0x20000260) =
               *(int *)(iVar1 + 0x20000258) / 1000 + *(int *)(iVar1 + 0x2000025c);
          *(undefined4 *)(&DAT_20000254 + iVar1) = *(undefined4 *)(iVar1 + 0x20000260);
        }
      }
    }
    else {
      _DAT_20006fd8 = 0;
      DAT_20006e3c = '\0';
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  return;
}
