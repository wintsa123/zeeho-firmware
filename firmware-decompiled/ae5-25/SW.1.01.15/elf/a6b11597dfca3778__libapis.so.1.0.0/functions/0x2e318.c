// 功能：通过过程链接表转发对 QHash::findNode 的调用。
// 名称：findNode
// 地址：0x2e318
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<AudioControl::AudioTag,QString>::findNode
          (QHash<AudioControl::AudioTag,QString> *this,AudioTag *param_1,uint *param_2)

{
  findNode(this,param_1,param_2);
  return;
}
