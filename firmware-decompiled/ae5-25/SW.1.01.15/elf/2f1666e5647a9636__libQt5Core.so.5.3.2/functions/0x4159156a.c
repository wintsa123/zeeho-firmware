// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x4159156a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QJsonPrivate::Data*, QJsonPrivate::Base*, QJsonPrivate::Value const&) */

QJsonValue * __thiscall
QJsonValue::QJsonValue(QJsonValue *this,Data *param_1,Base *param_2,Value *param_3)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  uint in_fpscr;
  undefined8 uVar4;
  Data *local_1c;
  Base *pBStack_18;

  uVar3 = *(uint *)param_3;
  *(undefined4 *)(this + 8) = 0;
  *(uint *)(this + 0xc) = uVar3 & 7;
  local_1c = param_1;
  pBStack_18 = param_2;
  switch(uVar3 & 7) {
  case 0:
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    break;
  case 1:
    *this = (QJsonValue)(uVar3 >> 5 != 0);
    break;
  case 2:
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar4 = VectorSignedToFloat((int)uVar3 >> 5,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar1 = uVar3 >> 5;
      uVar4 = CONCAT44(*(undefined4 *)(param_2 + uVar1 + 4),
                       (uint)(byte)param_2[uVar1 + 1] << 8 | (uint)(byte)param_2[uVar1 + 2] << 0x10
                       | (uint)(byte)param_2[uVar3 >> 5] | (uint)(byte)param_2[uVar1 + 3] << 0x18);
    }
    *(undefined8 *)this = uVar4;
    break;
  case 3:
    if ((uVar3 & 8) == 0) {
      QString::QString((QString *)&local_1c,param_2 + (uVar3 >> 5) + 4,
                       *(int *)(param_2 + (uVar3 >> 5)));
    }
    else {
      sVar2 = (size_t)*(short *)(param_2 + (uVar3 >> 5));
      if (sVar2 == 0xffffffff) {
        sVar2 = strlen((char *)(param_2 + (uVar3 >> 5) + 2));
      }
      local_1c = (Data *)QString::fromLatin1_helper((char *)(param_2 + (uVar3 >> 5) + 2),sVar2);
    }
    *(Data **)this = local_1c;
    FUN_414d5462();
    FUN_414d7bdc((QString *)&local_1c);
    break;
  case 4:
  case 5:
    *(Data **)(this + 8) = param_1;
    *(Base **)this = param_2 + (uVar3 >> 5);
  }
  if (*(int *)(this + 8) != 0) {
    FUN_414f55b6();
  }
  return this;
}
