// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::append、QByteArray::left、FUN_41adc2cc、FUN_41ad6b32，使用字符串 "Identity"，并访问全局量 LAB_41bb87c6，根据条件分支处理。
// 名称：operator<<
// 地址：0x41bb8794
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QMatrix4x4 const&) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QTextStream *this;
  char *pcVar4;
  int iVar5;
  int iVar6;
  code *local_5c;
  code *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_5c = (code *)&QArrayData::shared_null;
  iVar5 = param_3[0x10];
  if (iVar5 == 0) {
    pcVar4 = "Identity";
  }
  else {
    if (iVar5 != 0x1f) {
      if (iVar5 << 0x1f < 0) {
        QByteArray::append((char *)&local_5c);
      }
      if ((int)(param_3[0x10] << 0x1e) < 0) {
        QByteArray::append((char *)&local_5c);
      }
      if ((int)(param_3[0x10] << 0x1d) < 0) {
        QByteArray::append((char *)&local_5c);
      }
      if ((int)(param_3[0x10] << 0x1c) < 0) {
        QByteArray::append((char *)&local_5c);
      }
      if ((int)(param_3[0x10] << 0x1b) < 0) {
        QByteArray::append((char *)&local_5c);
      }
      if (0 < *(int *)(local_5c + 4)) {
        QByteArray::left((int)&local_40);
        pcVar1 = local_40;
        local_40 = local_5c;
        local_5c = pcVar1;
        FUN_41adc2cc(&local_40);
      }
      goto LAB_41bb87c6;
    }
    pcVar4 = "General";
  }
  QByteArray::operator=((QByteArray *)&local_5c,pcVar4);
LAB_41bb87c6:
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar2 = FUN_41ad6b32(param_2,"QMatrix4x4(type:");
  puVar3 = (undefined4 *)FUN_41ad6b32(uVar2,local_5c + *(int *)(local_5c + 0xc));
  endl((QTextStream *)*puVar3);
  local_44 = (uint)local_44._2_2_ << 0x10;
  local_48 = 10;
  local_50 = 0;
  local_4c = 0;
  local_58 = QTextStream::setFieldWidth;
  uStack_54 = 0;
  FUN_41bb8a2c(puVar3,QTextStream::setFieldWidth,0,0,0,10,local_44);
  FUN_41b62b9c(*param_3);
  FUN_41b62b9c(param_3[4]);
  FUN_41b62b9c(param_3[8]);
  puVar3 = (undefined4 *)FUN_41b62b9c(param_3[0xc]);
  endl((QTextStream *)*puVar3);
  FUN_41b62b9c(param_3[1],puVar3);
  FUN_41b62b9c(param_3[5]);
  FUN_41b62b9c(param_3[9]);
  puVar3 = (undefined4 *)FUN_41b62b9c(param_3[0xd]);
  endl((QTextStream *)*puVar3);
  FUN_41b62b9c(param_3[2],puVar3);
  FUN_41b62b9c(param_3[6]);
  FUN_41b62b9c(param_3[10]);
  puVar3 = (undefined4 *)FUN_41b62b9c(param_3[0xe]);
  endl((QTextStream *)*puVar3);
  FUN_41b62b9c(param_3[3],puVar3);
  FUN_41b62b9c(param_3[7]);
  FUN_41b62b9c(param_3[0xb]);
  puVar3 = (undefined4 *)FUN_41b62b9c(param_3[0xf]);
  endl((QTextStream *)*puVar3);
  local_2c = (uint)local_2c._2_2_ << 0x10;
  local_40 = QTextStream::setFieldWidth;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  puVar3 = (undefined4 *)FUN_41bb8a2c(puVar3,QTextStream::setFieldWidth,0,0,0,0,local_2c);
  QTextStream::operator<<((QTextStream *)*puVar3,')');
  FUN_41ad6b0a(puVar3);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar6 = *param_2;
  iVar5 = *(int *)(iVar6 + 0xc);
  *param_1 = iVar6;
  *(int *)(iVar6 + 0xc) = iVar5 + 1;
  FUN_41adc2cc((QByteArray *)&local_5c);
  return param_1;
}
