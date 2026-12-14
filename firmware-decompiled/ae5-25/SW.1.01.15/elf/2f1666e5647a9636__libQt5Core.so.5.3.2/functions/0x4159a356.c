// 功能：实现 processCommandLineArguments：解析输入并执行相应处理流程；调用 QCoreApplicationPrivate::processCommandLineArguments、QByteArray::QByteArray、QByteArray::startsWith、QByteArray::remove、qstrcmp，使用字符串 "-qmljsdebugger"，根据条件分支处理，包含循环遍历。
// 名称：processCommandLineArguments
// 地址：0x4159a356
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::processCommandLineArguments() */

void __thiscall QCoreApplicationPrivate::processCommandLineArguments(QCoreApplicationPrivate *this)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  QByteArray local_34 [4];
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar8 = 1;
  uVar7 = (uint)(**(int **)(this + 0x44) != 0);
  while( true ) {
    puVar4 = *(uint **)(this + 0x44);
    uVar3 = *puVar4;
    if ((int)uVar3 <= iVar8) break;
    iVar9 = iVar8 * 4;
    pcVar2 = *(char **)(*(int *)(this + 0x48) + iVar8 * 4);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '-')) {
      QByteArray::QByteArray(local_34,pcVar2,-1);
      iVar1 = QByteArray::startsWith((char *)local_34);
      if (iVar1 != 0) {
        QByteArray::remove(local_34,0,1);
      }
      iVar1 = QByteArray::startsWith((char *)local_34);
      uVar3 = uVar7;
      if (iVar1 == 0) {
        iVar1 = qstrcmp(local_34,"-qmljsdebugger");
        iVar6 = *(int *)(this + 0x48);
        if ((iVar1 == 0) && (iVar8 < **(int **)(this + 0x44) + -1)) {
          iVar8 = iVar8 + 1;
          FUN_414dac1c(local_2c,*(undefined4 *)(iVar9 + iVar6 + 4),0xffffffff);
          uVar5 = *(undefined4 *)(this + 0x5c);
          *(undefined4 *)(this + 0x5c) = local_2c[0];
          local_2c[0] = uVar5;
          FUN_414d7bdc(local_2c);
        }
        else {
          *(undefined4 *)(iVar6 + uVar7 * 4) = *(undefined4 *)(iVar6 + iVar9);
          uVar3 = uVar7 + 1;
        }
      }
      else {
        QByteArray::right((int)local_2c);
        FUN_4151b626(&local_30,local_2c);
        uVar5 = *(undefined4 *)(this + 0x5c);
        *(undefined4 *)(this + 0x5c) = local_30;
        local_30 = uVar5;
        FUN_414d7bdc(&local_30);
        FUN_414d7bbc(local_2c);
      }
      FUN_414d7bbc(local_34);
    }
    else {
      uVar3 = uVar7 + 1;
      *(char **)(*(int *)(this + 0x48) + uVar7 * 4) = pcVar2;
    }
    iVar8 = iVar8 + 1;
    uVar7 = uVar3;
  }
  if ((int)uVar7 < (int)uVar3) {
    *(undefined4 *)(*(int *)(this + 0x48) + uVar7 * 4) = 0;
    *puVar4 = uVar7;
  }
  return;
}
