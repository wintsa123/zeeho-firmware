// 功能：实现 fromUnicode：处理相关业务逻辑；调用 QTextEncoder::fromUnicode，返回处理结果。
// 名称：fromUnicode
// 地址：0x415bbb98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEncoder::fromUnicode(QString const&) */

QString * QTextEncoder::fromUnicode(QString *param_1)

{
  undefined4 *in_r1;
  int *in_r2;
  int iVar1;

  iVar1 = *in_r2;
  (**(code **)(*(int *)*in_r1 + 0x10))
            (param_1,(int *)*in_r1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
             in_r1 + 1);
  return param_1;
}
