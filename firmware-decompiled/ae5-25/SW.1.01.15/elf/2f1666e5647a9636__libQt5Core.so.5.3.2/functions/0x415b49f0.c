// 功能：实现 value：处理相关业务逻辑；调用 QAssociativeIterable::value、QVariant::QVariant、QVariant::canConvert、QVariant::convert、QVariant::userType，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：value
// 地址：0x415b49f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::value(QVariant const&) const */

QVariant * QAssociativeIterable::value(QVariant *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r1;
  QVariant *in_r2;
  int local_c4;
  QVariant *local_c0;
  uint uStack_bc;
  QVariant aQStack_b8 [16];
  QVariant aQStack_a8 [16];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  code *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  ::QVariant::QVariant(aQStack_b8,in_r2);
  iVar1 = ::QVariant::canConvert(aQStack_b8,in_r1[2]);
  if ((iVar1 == 0) || (iVar1 = ::QVariant::convert(aQStack_b8,in_r1[2]), iVar1 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    ::QVariant::userType(aQStack_b8);
    uVar2 = ::QVariant::constData(aQStack_b8);
    local_98 = *in_r1;
    uStack_94 = in_r1[1];
    uStack_90 = in_r1[2];
    uStack_8c = in_r1[3];
    local_88 = in_r1[4];
    uStack_84 = in_r1[5];
    uStack_80 = in_r1[6];
    local_7c = (code *)in_r1[7];
    local_78 = in_r1[8];
    uStack_74 = in_r1[9];
    uStack_70 = in_r1[10];
    uStack_6c = in_r1[0xb];
    local_68 = (code *)in_r1[0xc];
    uStack_64 = in_r1[0xd];
    uStack_60 = in_r1[0xe];
    uStack_5c = in_r1[0xf];
    (*local_7c)(local_98,uVar2,&uStack_94);
    local_58 = *in_r1;
    uStack_54 = in_r1[1];
    uStack_50 = in_r1[2];
    uStack_4c = in_r1[3];
    local_48 = in_r1[4];
    uStack_44 = in_r1[5];
    uStack_40 = in_r1[6];
    uStack_3c = in_r1[7];
    local_38 = in_r1[8];
    local_34 = (code *)in_r1[9];
    uStack_30 = in_r1[10];
    uStack_2c = in_r1[0xb];
    local_28 = in_r1[0xc];
    uStack_24 = in_r1[0xd];
    uStack_20 = in_r1[0xe];
    uStack_1c = in_r1[0xf];
    (*local_34)(local_58,&uStack_54);
    iVar1 = FUN_415b6fe4(&local_98,&local_58);
    if (iVar1 == 0) {
      (*local_68)(&local_c4,&uStack_94,local_88,uStack_84);
      ::QVariant::QVariant(aQStack_a8,local_c4,local_c0,uStack_bc);
      if (local_c4 == 0x29) {
        ::QVariant::QVariant(param_1,local_c0);
      }
      else {
        FUN_415a999c(param_1,aQStack_a8);
      }
      ::QVariant::~QVariant(aQStack_a8);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
    }
  }
  ::QVariant::~QVariant(aQStack_b8);
  return param_1;
}
