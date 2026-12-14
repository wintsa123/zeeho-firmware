// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、data，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：replace
// 地址：0x414e3644
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(char, char) */

QByteArray * __thiscall QByteArray::replace(QByteArray *this,char param_1,char param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;

  if (*(int *)(*(int *)this + 4) != 0) {
    pbVar2 = (byte *)data(this);
    iVar4 = *(int *)(*(int *)this + 4);
    pbVar1 = pbVar2;
    while (pbVar3 = pbVar1, pbVar3 != pbVar2 + iVar4) {
      pbVar1 = pbVar3 + 1;
      if ((uint)*pbVar3 == (int)param_1) {
        *pbVar3 = param_2;
      }
    }
  }
  return this;
}
