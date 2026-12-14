// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、remove、QChar::toCaseFolded、replace_helper，操作全局量 LAB_41510742、LAB_415107c4，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x415106ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QChar, QString const&, Qt::CaseSensitivity) */

QString * __thiscall QString::replace(QString *this,uint param_2,int *param_3,int param_4)

{
  ushort uVar1;
  QString *pQVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_1028 [1025];

  iVar4 = *param_3;
  if (*(int *)(iVar4 + 4) == 0) {
    pQVar2 = (QString *)remove(this,param_2,param_4);
  }
  else {
    if (*(int *)(iVar4 + 4) != 1) {
      if (*(int *)(*(int *)this + 4) == 0) {
        return this;
      }
      param_2 = param_2 & 0xffff;
      if (param_4 != 1) {
        uVar1 = QChar::toCaseFolded(param_2);
        param_2 = (uint)uVar1;
      }
      uVar6 = 0;
LAB_41510742:
      if (param_4 == 1) {
        iVar5 = *(int *)this;
        iVar4 = 0;
        do {
          if (*(int *)(iVar5 + 4) <= (int)uVar6) goto LAB_415107c4;
          if (*(ushort *)(iVar5 + uVar6 * 2 + *(int *)(iVar5 + 0xc)) == param_2) {
            local_1028[iVar4] = uVar6;
            iVar4 = iVar4 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (iVar4 != 0x3ff);
      }
      else {
        iVar4 = 0;
        do {
          iVar5 = *(int *)this;
          if (*(int *)(iVar5 + 4) <= (int)uVar6) goto LAB_415107c4;
          uVar3 = QChar::toCaseFolded((uint)*(ushort *)(iVar5 + uVar6 * 2 + *(int *)(iVar5 + 0xc)));
          if (param_2 == uVar3) {
            local_1028[iVar4] = uVar6;
            iVar4 = iVar4 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (iVar4 != 0x3ff);
      }
      goto LAB_4151076c;
    }
    pQVar2 = (QString *)replace(this,param_2,*(undefined2 *)(iVar4 + *(int *)(iVar4 + 0xc)));
  }
  return pQVar2;
LAB_415107c4:
  if (iVar4 == 0) {
    return this;
  }
LAB_4151076c:
  iVar5 = *param_3;
  replace_helper(this,local_1028,iVar4,1,(QChar *)(iVar5 + *(int *)(iVar5 + 0xc)),
                 *(int *)(iVar5 + 4));
  if (uVar6 == 0xffffffff) {
    return this;
  }
  uVar6 = iVar4 * (*(int *)(*param_3 + 4) + -1) + uVar6;
  goto LAB_41510742;
}
