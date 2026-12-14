// 功能：AudioControlPrivate::trackNameFromSpToQt()：在 (this+0x1c) 的 QHash<QString,QString> 中按 QString 键遍历查找节点，找到则把对应值 QString 写入 param_2，未找到输出空串。
// 名称：trackNameFromSpToQt
// 地址：0x40cc8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::trackNameFromSpToQt(QString const&, QString&) */

void __thiscall
AudioControlPrivate::trackNameFromSpToQt
          (AudioControlPrivate *this,QString *param_1,QString *param_2)

{
  Node *pNVar1;
  int iVar2;
  AudioControlPrivate *local_20;
  RefCount *local_1c;
  QString *pQStack_18;

  local_1c = (RefCount *)&QArrayData::shared_null;
  local_20 = this;
  pQStack_18 = param_2;
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x1c));
  do {
    if (*(Node **)(this + 0x1c) == pNVar1) {
      local_20 = (AudioControlPrivate *)local_1c;
LAB_00040cf4:
      QtPrivate::RefCount::ref((RefCount *)local_20);
      QString::~QString((QString *)&local_1c);
      QString::operator=(param_2,(QString *)&local_20);
      QString::~QString((QString *)&local_20);
      return;
    }
    iVar2 = operator==((QString *)(pNVar1 + 0xc),param_1);
    if (iVar2 != 0) {
      local_20 = (AudioControlPrivate *)*(RefCount **)(pNVar1 + 8);
      goto LAB_00040cf4;
    }
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  } while( true );
}
