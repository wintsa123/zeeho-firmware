// 功能：StateInputMid::RightOpt：中间位输入状态右移；状态 this+0x1f4(500) 为 1..2 时当前数字控件 UpdateState(3)、状态+1 后新项 UpdateState(1)；为 3 时用 QString::number 拼接 4 位数字，打日志 RightOpt 后经 vtable+0x508 回调上层校验组合密码。
// 名称：RightOpt
// 地址：0xdd6c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::RightOpt() */

void __thiscall StateInputMid::RightOpt(StateInputMid *this)

{
  undefined4 *puVar1;
  int *piVar2;
  QDebug *pQVar3;
  int iVar4;
  code *pcVar5;
  RefCount *local_34;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(*(int *)(this + 8) + 500);
  if (0 < iVar4) {
    if (iVar4 < 3) {
      puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
      PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,3);
      iVar4 = *(int *)(this + 8);
      *(int *)(iVar4 + 500) = *(int *)(iVar4 + 500) + 1;
      puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar4 + 0x1e8);
      PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,1);
    }
    else if (iVar4 == 3) {
      iVar4 = 0;
      local_34 = (RefCount *)&QArrayData::shared_null;
      do {
        piVar2 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
        QString::number((int)&local_2c,*(int *)(*piVar2 + 0x54));
        QString::append((QString *)&local_34);
        iVar4 = iVar4 + 1;
        QString::~QString((QString *)&local_2c);
      } while (iVar4 != 4);
      local_2c = (RefCount *)0x1;
      uStack_28 = 0x32a;
      local_24 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
      local_20 = "virtual void StateInputMid::RightOpt()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"RightOpt");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x32a);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_34);
      QDebug::operator<<(pQVar3,*(int *)(*(int *)(this + 8) + 0x1f8));
      QDebug::~QDebug(aQStack_30);
      piVar2 = *(int **)(this + 8);
      pcVar5 = *(code **)(*piVar2 + 0x508);
      local_2c = local_34;
      QtPrivate::RefCount::ref(local_34);
      (*pcVar5)(piVar2,(QString *)&local_2c);
      QString::~QString((QString *)&local_2c);
      QString::~QString((QString *)&local_34);
    }
  }
  return;
}
