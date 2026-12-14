// 功能：实现 positionInLigature：处理相关业务逻辑；调用 QTextEngine::positionInLigature、attributes、getClusterLength、FUN_41b18242、FUN_41b1d8d4，操作全局量 LAB_41b1c1b4，根据条件分支处理，包含循环遍历。
// 名称：positionInLigature
// 地址：0x41b1c0a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::positionInLigature(QScriptItem const*, int, QFixed, QFixed, int, bool) */

int __thiscall
QTextEngine::positionInLigature
          (QTextEngine *this,int *param_1,int param_2,int param_4,int param_5,uint param_6,
          char param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QCharAttributes *pQVar4;
  int local_44;
  undefined1 auStack_40 [28];

  iVar2 = *param_1;
  local_44 = -1;
  iVar3 = *(int *)(*(int *)(this + 0x5c) + 0x10) + iVar2 * 2;
  if (((*(byte *)(param_1 + 1) & 0x7f) == 2) || ((*(byte *)(param_1 + 1) & 0x7f) == 4)) {
    if ((param_6 == 0xffffffff) && (0 < param_2)) {
      param_6 = (uint)*(ushort *)(iVar3 + (param_2 + 0x7fffffff) * 2);
    }
    else if (param_4 <= param_5) {
      param_6 = param_6 - 1;
    }
    iVar2 = attributes(this);
    pQVar4 = (QCharAttributes *)(iVar2 + *param_1);
    iVar2 = getClusterLength(this,(ushort *)(*(int *)(*(int *)(this + 0x5c) + 0x10) + *param_1 * 2),
                             pQVar4,0,param_2,param_6,&local_44);
    if (iVar2 == 0) {
      iVar1 = *param_1;
      local_44 = param_2;
    }
    else {
      FUN_41b18242(auStack_40,*(undefined4 *)(this + 0x5c),param_1);
      iVar3 = FUN_41b1d8d4(auStack_40,param_6);
      iVar1 = __aeabi_idiv(iVar3,iVar2);
      if (0 < iVar1) {
        if (param_4 <= param_5) {
          param_5 = param_5 - iVar3;
        }
        iVar2 = FUN_41b17eca(param_4 - param_5,iVar1);
        iVar2 = iVar2 >> 6;
        if (iVar1 >> 1 < (param_4 - param_5) - iVar2 * iVar1) {
          iVar2 = iVar2 + 1;
        }
        if ((param_7 != '\0') && (0 < iVar2)) {
          iVar2 = iVar2 + -1;
        }
        iVar2 = local_44 + iVar2;
        while ((iVar2 < param_2 && (-1 < (int)((uint)(byte)pQVar4[iVar2] << 0x1f)))) {
          iVar2 = iVar2 + 1;
        }
        iVar1 = *param_1;
        goto LAB_41b1c1b4;
      }
      iVar1 = *param_1;
    }
    iVar1 = iVar1 + local_44;
  }
  else {
    if (param_6 == 0xffffffff) {
      return param_2 + iVar2;
    }
    iVar1 = 0;
    while ((iVar1 < param_2 && (*(ushort *)(iVar3 + iVar1 * 2) != param_6))) {
      iVar1 = iVar1 + 1;
    }
LAB_41b1c1b4:
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}
