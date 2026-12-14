// 功能：实现 extractHeaderField：查询、读取或获取所需数据；调用 QFontEngineQPA::extractHeaderField、FUN_41b549e6、QString::fromUtf8_helper、QVariant::QVariant、FUN_41ad6ade，操作全局量 DAT_41bcf04c，按多分支选择处理路径，包含循环遍历。
// 名称：extractHeaderField
// 地址：0x41b54058
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::extractHeaderField(unsigned char const*, QFontEngineQPA::HeaderTag) */

QFontEngineQPA * __thiscall
QFontEngineQPA::extractHeaderField(QFontEngineQPA *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  float fVar6;
  byte *local_20;
  int iStack_1c;

  local_20 = (byte *)(param_1 + 0xc);
  pbVar5 = local_20 +
           (((*(ushort *)(param_1 + 10) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 10) >> 8)) - 3);
  iStack_1c = param_1;
  do {
    if (pbVar5 <= local_20) {
switchD_41b54098_default:
      *(undefined4 *)(this + 8) = 0x80000000;
      *(undefined4 *)this = 0;
      return this;
    }
    iVar1 = FUN_41b549e6(&local_20);
    iVar2 = FUN_41b549e6(&local_20);
    if (iVar1 == param_3) {
      switch(*(undefined4 *)(&DAT_41bcf04c + param_3 * 4)) {
      case 0:
        QString::fromUtf8_helper((char *)&iStack_1c,(int)local_20);
        ::QVariant::QVariant((QVariant *)this,(QString *)&iStack_1c);
        FUN_41ad6ade((QString *)&iStack_1c);
        return this;
      case 1:
        uVar4 = FUN_41b549fa(&local_20);
        fVar6 = (float)VectorSignedFixedToFloat(uVar4,0x20,6);
        ::QVariant::QVariant((QVariant *)this,fVar6);
        return this;
      case 2:
        uVar3 = (uint)*local_20;
        break;
      case 3:
        uVar3 = FUN_41b549fa(&local_20);
        break;
      case 4:
        QByteArray::QByteArray((QByteArray *)&iStack_1c,(char *)local_20,iVar2);
        ::QVariant::QVariant((QVariant *)this,(QByteArray *)&iStack_1c);
        FUN_41adc2cc((QByteArray *)&iStack_1c);
        return this;
      default:
        goto switchD_41b54098_default;
      }
      ::QVariant::QVariant((QVariant *)this,uVar3);
      return this;
    }
    if (iVar1 == 0x13) goto switchD_41b54098_default;
    local_20 = local_20 + iVar2;
  } while( true );
}
