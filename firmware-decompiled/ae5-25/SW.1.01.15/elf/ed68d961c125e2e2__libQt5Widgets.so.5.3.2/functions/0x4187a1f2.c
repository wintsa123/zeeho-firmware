// 功能：实现 insertRow：设置、写入或发送数据；调用 QFormLayout::insertRow、QObject::objectName、FUN_4187a584、QMessageLogger::warning、FUN_41873c34，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：insertRow
// 地址：0x4187a1f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::insertRow(int, QLayout*) */

void __thiscall QFormLayout::insertRow(QFormLayout *this,int param_1,QLayout *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_2c;
  undefined1 auStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 == (QLayout *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'Z';
    local_24[5] = '\x05';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qformlayout.cpp";
    local_18 = "void QFormLayout::insertRow(int, QLayout*)";
    local_14 = "default";
    QObject::objectName();
    FUN_4187a584(&local_2c,auStack_28);
    QMessageLogger::warning
              (local_24,"QFormLayout: Cannot add null field to %s",
               *(int *)(local_2c + 0xc) + local_2c);
    FUN_41873c34(&local_2c);
    FUN_4186e0ca(auStack_28);
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
    uVar1 = FUN_4187a02c(uVar2);
    FUN_41879c00(uVar2,uVar1,2,param_2);
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return;
}
