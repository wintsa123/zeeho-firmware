// 功能：AudioControlPrivate::trackNameFromQtToSp()：在 (this+0x1c) 的 QHash<QString,QString> 中按 QString 键查找节点，找到则取对应值字符串写入 param_2，未找到写入空串。
// 名称：trackNameFromQtToSp
// 地址：0x411f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::trackNameFromQtToSp(QString const&, QString&) */

void __thiscall
AudioControlPrivate::trackNameFromQtToSp
          (AudioControlPrivate *this,QString *param_1,QString *param_2)

{
  int *piVar1;
  RefCount *local_18;
  RefCount *local_14;

  local_18 = (RefCount *)&QArrayData::shared_null;
  if (*(int *)(*(int *)(this + 0x1c) + 0xc) != 0) {
    local_14 = (RefCount *)param_1;
    piVar1 = (int *)QHash<QString,QString>::findNode
                              ((QHash<QString,QString> *)(this + 0x1c),param_1,(uint *)0x0);
    if (*piVar1 != *(int *)(this + 0x1c)) {
      local_14 = *(RefCount **)(*piVar1 + 0xc);
      goto LAB_0004120e;
    }
  }
  local_14 = local_18;
LAB_0004120e:
  QtPrivate::RefCount::ref(local_14);
  QString::operator=(param_2,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  QString::~QString((QString *)&local_18);
  return;
}
