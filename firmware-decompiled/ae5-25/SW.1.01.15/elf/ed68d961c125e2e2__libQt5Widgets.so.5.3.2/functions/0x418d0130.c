// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_4186e0ca、QDateTimeParser::fieldInfo、QChar::isLetterOrNumber_helper、QChar::isNumber_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d0130
// 地址：0x418d0130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418d0130(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_1c;

  local_1c = *(int *)(param_2 + 0x14);
  FUN_4186dff2();
  uVar5 = 0;
  if (*(int *)(local_1c + 4) != 0) {
    if ((int)(*(uint *)(param_1 + 0x1c4) + 1) < *(int *)(*(int *)(param_1 + 0x1d4) + 4)) {
      uVar5 = ~*(uint *)(param_1 + 0x1c4) >> 0x1f;
    }
    else {
      uVar5 = 0;
    }
  }
  FUN_4186e0ca(&local_1c);
  if (uVar5 == 0) {
    return false;
  }
  uVar1 = QDateTimeParser::fieldInfo(param_1 + 0x1c0);
  local_1c = *(int *)(param_2 + 0x14);
  if ((uVar1 & 1) == 0) {
    FUN_4186dff2();
    uVar1 = (uint)*(ushort *)(local_1c + *(int *)(local_1c + 0xc));
    if (uVar1 - 0x41 < 0x3a) {
      uVar5 = (uint)(5 < uVar1 - 0x5b);
    }
    else if (9 < uVar1 - 0x30) {
      if (uVar1 < 0x80) {
        uVar5 = 0;
      }
      else {
        uVar5 = QChar::isLetterOrNumber_helper(uVar1);
      }
    }
  }
  else {
    FUN_4186dff2();
    uVar1 = (uint)*(ushort *)(local_1c + *(int *)(local_1c + 0xc));
    if (9 < uVar1 - 0x30) {
      if (uVar1 < 0x80) {
        uVar5 = 0;
      }
      else {
        uVar5 = QChar::isNumber_helper(uVar1);
      }
    }
  }
  FUN_4186e0ca(&local_1c);
  if (uVar5 == 0) {
    iVar2 = *(int *)(param_1 + 0x218);
    iVar4 = *(int *)(param_1 + 0x1c4);
    local_1c = *(int *)(param_2 + 0x14);
    iVar3 = *(int *)(iVar2 + 8);
    FUN_4186dff2();
    iVar2 = QString::indexOf(iVar2 + 0x10 + (iVar4 + 1 + iVar3) * 4,&local_1c,0,1);
    FUN_4186e0ca(&local_1c);
    return iVar2 != -1;
  }
  return false;
}
