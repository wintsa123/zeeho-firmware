// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::append、x1b、FUN_415bf0be，使用字符串 "\x1b(B"，并访问全局量 LAB_415bfab6，根据条件分支处理。
// 名称：FUN_415bfa42
// 地址：0x415bfa42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bfa42(QByteArray *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int local_40;

  if (param_5 == (int *)0x0) {
    uVar4 = 0x3f;
  }
  else if (*param_5 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x3f;
  }
  iVar8 = 0;
  uVar6 = 0;
  local_40 = 0;
  *(undefined1 **)param_1 = QArrayData::shared_null;
  do {
    if (param_4 <= iVar8) {
      if (uVar6 != 0) {
        QByteArray::append(param_1,"\x1b(B");
      }
      if (param_5 != (int *)0x0) {
        param_5[2] = param_5[2] + local_40;
      }
      return param_1;
    }
    uVar1 = *(ushort *)(param_3 + iVar8 * 2);
    uVar7 = (uint)*(byte *)(param_3 + iVar8 * 2);
    uVar2 = uVar1 >> 8;
    if ((uVar2 == 0) && (-1 < (int)((uint)uVar1 << 0x18))) {
      uVar5 = 0;
      if ((uVar6 == 1) && ((uVar7 != 0x5c && (uVar5 = 0, uVar7 != 0x7e)))) {
        uVar5 = 1;
      }
      uVar3 = uVar7;
      goto LAB_415bfab6;
    }
    uVar3 = FUN_415bf0be(*(undefined4 *)(param_2 + 4),uVar2,uVar7);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x20))(*(int **)(param_2 + 4),uVar2,uVar7);
      if (uVar3 != 0) {
        uVar5 = 4;
LAB_415bfb9c:
        if (uVar6 != uVar5) goto LAB_415bfb32;
        goto LAB_415bfb44;
      }
      uVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x24))(*(int **)(param_2 + 4),uVar2,uVar7);
      if (uVar3 != 0) {
        uVar5 = 5;
        goto LAB_415bfb9c;
      }
      local_40 = local_40 + 1;
      uVar3 = uVar4;
      if (uVar6 != 6) {
        QByteArray::append(param_1,"\x1b(B");
        uVar5 = 6;
        goto LAB_415bfb44;
      }
    }
    else {
      if (uVar3 < 0x80) {
        if (uVar6 != 0) {
          uVar5 = 1;
          goto LAB_415bfab6;
        }
        if (uVar7 != 0x5c) {
          uVar5 = (uint)(uVar7 == 0x7e);
          goto LAB_415bfab6;
        }
        uVar5 = 1;
      }
      else {
        uVar3 = uVar3 & 0x7f;
        uVar5 = 2;
LAB_415bfab6:
        bVar9 = uVar6 == uVar5;
        uVar6 = uVar5;
        if (bVar9) goto LAB_415bfb48;
      }
LAB_415bfb32:
      QByteArray::append(param_1,(&PTR_DAT_417862e4)[uVar5]);
LAB_415bfb44:
      uVar6 = uVar5;
      if (0xff < uVar3) {
        QByteArray::append(param_1,(char)(uVar3 >> 8));
      }
    }
LAB_415bfb48:
    QByteArray::append(param_1,(char)uVar3);
    iVar8 = iVar8 + 1;
  } while( true );
}
