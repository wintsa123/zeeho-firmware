// 功能：实现 buttonRole：处理相关业务逻辑；调用 QPlatformDialogHelper::buttonRole，操作全局量 LAB_41aef360，根据条件分支处理，返回处理结果。
// 名称：buttonRole
// 地址：0x41aef336
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::buttonRole(QPlatformDialogHelper::StandardButton) */

int QPlatformDialogHelper::buttonRole(uint param_1)

{
  int iVar1;
  bool bVar2;

  if (param_1 != 0x400000) {
    if (0x400000 < param_1) {
      if (param_1 == 0x2000000) {
        return 8;
      }
      if (param_1 < 0x2000001) {
        if (param_1 == 0x800000) {
          return 2;
        }
        if (param_1 == 0x1000000) {
          iVar1 = 4;
        }
        else {
          iVar1 = -1;
        }
        return iVar1;
      }
      if (param_1 == 0x4000000) {
        return 7;
      }
      if (param_1 == 0x8000000) {
        iVar1 = 7;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
    if (param_1 == 0x10000) {
      return 6;
    }
    if (param_1 < 0x10001) {
      if (param_1 == 0x4000) {
        return 5;
      }
      if (0x4000 < param_1) {
        if (param_1 == 0x8000) {
          iVar1 = 5;
        }
        else {
          iVar1 = -1;
        }
        return iVar1;
      }
      if (param_1 == 0x1000) {
        return 0;
      }
      if (param_1 < 0x1001) {
        if (param_1 == 0x400) {
          return 0;
        }
        iVar1 = param_1 - 0x800;
        bVar2 = iVar1 == 0;
      }
      else {
        iVar1 = param_1 - 0x2000;
        bVar2 = iVar1 == 0;
      }
LAB_41aef360:
      if (!bVar2) {
        iVar1 = -1;
      }
      return iVar1;
    }
    if (param_1 != 0x40000) {
      if (param_1 < 0x40001) {
        if (param_1 == 0x20000) {
          iVar1 = 6;
        }
        else {
          iVar1 = -1;
        }
        return iVar1;
      }
      if (param_1 == 0x100000) {
        return 0;
      }
      if (param_1 != 0x200000) {
        iVar1 = param_1 - 0x80000;
        bVar2 = iVar1 == 0;
        goto LAB_41aef360;
      }
    }
  }
  return 1;
}
