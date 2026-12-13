// 功能：QUrl：判断是否为 ParentOf。
// 名称：isParentOf
// 地址：0x41564c4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isParentOf(QUrl const&) const */

uint __thiscall QUrl::isParentOf(QUrl *this,QUrl *param_1)

{
  short sVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_44;
  int local_40;
  int local_3c;
  QString aQStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];

  path((QString *)&local_44,param_1,0x7f00000);
  if (*(int *)this == 0) {
    pQVar2 = (QString *)&local_30;
    scheme();
    if (*(int *)(local_30 + 4) == 0) {
      authority(local_2c,param_1);
      if (*(int *)(local_2c[0] + 4) == 0) {
        if (*(int *)(local_44 + 4) < 1) {
          uVar5 = 0;
        }
        else {
          sVar1 = FUN_41563d30();
          uVar5 = (uint)(sVar1 == 0x2f);
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_414d7bdc(local_2c);
    }
    else {
      uVar5 = 0;
    }
    goto LAB_41564cb0;
  }
  pQVar2 = (QString *)&local_40;
  path(pQVar2,this,0x7f00000);
  scheme();
  iVar6 = 0;
  if (*(int *)(local_3c + 4) == 0) {
LAB_41564d30:
    authority(&local_34,param_1,0);
    iVar3 = 0;
    if (*(int *)(local_34 + 4) == 0) {
LAB_41564d8c:
      iVar4 = QString::startsWith((QString *)&local_44,pQVar2,1);
      if (iVar4 == 0) {
LAB_41564dca:
        uVar5 = 0;
      }
      else {
        uVar5 = QString::endsWith(pQVar2,0x2f,1);
        if ((uVar5 == 0) || (*(int *)(local_44 + 4) <= *(int *)(local_40 + 4))) {
          iVar4 = QString::endsWith(pQVar2,0x2f,1);
          if ((iVar4 != 0) || (*(int *)(local_44 + 4) <= *(int *)(local_40 + 4))) goto LAB_41564dca;
          sVar1 = FUN_41563d30();
          uVar5 = (uint)(sVar1 == 0x2f);
        }
      }
      if (iVar3 != 0) goto LAB_41564dce;
    }
    else {
      authority((QString *)&local_30,this,0);
      authority((QString *)local_2c,param_1,0);
      iVar3 = ::operator==((QString *)&local_30,(QString *)local_2c);
      if (iVar3 != 0) goto LAB_41564d8c;
      uVar5 = 0;
LAB_41564dce:
      FUN_414d7bdc(local_2c);
      FUN_414d7bdc(&local_30);
    }
    FUN_414d7bdc(&local_34);
    if (iVar6 != 0) goto LAB_41564de2;
  }
  else {
    iVar6 = *(int *)this;
    scheme();
    iVar6 = ::operator==((QString *)(iVar6 + 8),aQStack_38);
    if (iVar6 != 0) goto LAB_41564d30;
    uVar5 = 0;
LAB_41564de2:
    FUN_414d7bdc(aQStack_38);
  }
  FUN_414d7bdc(&local_3c);
LAB_41564cb0:
  FUN_414d7bdc(pQVar2);
  FUN_414d7bdc((QString *)&local_44);
  return uVar5;
}
