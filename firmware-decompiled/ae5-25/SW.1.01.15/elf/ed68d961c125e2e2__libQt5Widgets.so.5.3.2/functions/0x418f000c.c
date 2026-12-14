// 功能：实现 text：处理相关业务逻辑；调用 QProgressBar::text、FUN_4186dff2、QLocale::QLocale、QLocale::numberOptions、QLocale::setNumberOptions，使用字符串 "%m"，根据条件分支处理，读写参数对象字段。
// 名称：text
// 地址：0x418f000c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::text() const */

void QProgressBar::text(void)

{
  undefined4 *in_r0;
  uint uVar1;
  uint uVar2;
  int in_r1;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 *local_4c;
  QLocale aQStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  char *local_3c;

  iVar5 = *(int *)(in_r1 + 4);
  uVar3 = *(uint *)(iVar5 + 0x100);
  uVar1 = *(uint *)(iVar5 + 0x104);
  if (((uVar1 == 0 && uVar3 == 0) || (*(int *)(iVar5 + 0x108) < (int)uVar3)) ||
     ((*(int *)(iVar5 + 0x108) == -0x80000000 && (uVar3 == 0x80000000)))) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    iVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
    local_4c = *(undefined4 **)(iVar5 + 0x124);
    FUN_4186dff2();
    QLocale::QLocale(aQStack_48,(QLocale *)(iVar5 + 0xd8));
    uVar2 = QLocale::numberOptions();
    QLocale::setNumberOptions(aQStack_48,uVar2 | 1);
    local_3c = "%m";
    local_40 = 2;
    QLocale::toString(CONCAT44(aQStack_48,auStack_44));
    QString::replace(&local_4c,local_40,local_3c,auStack_44,1);
    FUN_4186e0ca(auStack_44);
    local_40 = 2;
    local_3c = "%v";
    QLocale::toString(CONCAT44(aQStack_48,auStack_44));
    QString::replace(&local_4c,local_40,local_3c,auStack_44,1);
    FUN_4186e0ca(auStack_44);
    if (iVar4 != 0 || uVar1 - uVar3 != 0) {
      VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x108),(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x100),(byte)(in_fpscr >> 0x16) & 3);
      __aeabi_l2d(uVar1 - uVar3,iVar4);
    }
    local_3c = "%p";
    local_40 = 2;
    QLocale::toString(CONCAT44(aQStack_48,auStack_44));
    QString::replace(&local_4c,local_40,local_3c,auStack_44,1);
    FUN_4186e0ca(auStack_44);
    *in_r0 = local_4c;
    local_4c = &QArrayData::shared_null;
    QLocale::~QLocale(aQStack_48);
    FUN_4186e0ca(&local_4c);
  }
  return;
}
