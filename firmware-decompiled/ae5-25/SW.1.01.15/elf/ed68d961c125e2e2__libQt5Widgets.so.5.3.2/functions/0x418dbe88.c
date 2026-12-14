// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc390、FUN_41876a1c、QDataStream::status、FUN_4186e0b6、QListData::dispose，操作全局量 LAB_418dbf1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_418dbe88
// 地址：0x418dbe88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_418dbe88(int *param_1,QDataStream *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  Data *local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  FUN_418dc390(&local_54,param_3);
  QDataStream::operator>>(param_2,&local_50);
  iVar3 = 0;
  do {
    if (local_50 <= iVar3) {
      uVar2 = 0;
      local_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      operator>>(param_2,(QSize *)&local_48);
      local_40 = 0;
      iStack_3c = 0;
      FUN_41876a1c(&local_38,&local_40,(QSize *)&local_48);
      param_1[10] = local_38;
      param_1[0xb] = local_34;
      param_1[0xc] = local_30;
      param_1[0xd] = local_2c[0];
      iVar3 = QDataStream::status();
      if (iVar3 == 0) {
        QDataStream::operator>>(param_2,&local_38);
        QDataStream::operator>>(param_2,&local_34);
        QDataStream::operator>>(param_2,&local_30);
        QDataStream::operator>>(param_2,local_2c);
        iVar3 = QDataStream::status();
        if (iVar3 == 0) {
          *param_1 = local_38;
          param_1[1] = local_34;
          param_1[2] = local_30;
          param_1[3] = local_2c[0];
        }
        if (param_4 == 0) {
          *(undefined1 *)(param_1 + 0x43) = 0;
        }
        uVar2 = 1;
      }
LAB_418dbf1e:
      iVar3 = FUN_4186e0b6(local_54);
      if (iVar3 == 0) {
        QListData::dispose(local_54);
      }
      return uVar2;
    }
    QDataStream::operator>>(param_2,&local_4c);
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    operator>>(param_2,(QSize *)&local_48);
    if (param_4 == 0) {
      local_40 = param_4;
      iStack_3c = param_4;
      FUN_41876a1c(&local_38,&local_40,(QSize *)&local_48);
      param_1[local_4c * 0xd + 0x12] = local_38;
      param_1[local_4c * 0xd + 0x13] = local_34;
      param_1[local_4c * 0xd + 0x14] = local_30;
      param_1[local_4c * 0xd + 0x15] = local_2c[0];
    }
    iVar1 = FUN_418dba20(param_1 + local_4c * 0xd + 0xe,param_2,&local_54,param_4);
    if (iVar1 == 0) {
      QDataStream::setStatus(param_2,2);
      uVar2 = 0;
      goto LAB_418dbf1e;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
