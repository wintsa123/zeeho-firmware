// 功能：实现 value：处理相关业务逻辑；调用 QXmlStreamAttributes::value，操作全局量 LAB_415d29d0，根据条件分支处理，包含循环遍历。
// 名称：value
// 地址：0x415d298a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttributes::value(QString const&) const */

QString * QXmlStreamAttributes::value(QString *param_1)

{
  int iVar1;
  int *in_r1;
  QString *in_r2;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  iVar5 = 0;
  do {
    iVar4 = *in_r1;
    if (*(int *)(iVar4 + 4) <= iVar5) {
      uVar3 = 0;
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
LAB_415d29d0:
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    iVar4 = iVar4 + iVar5 * 0x38 + *(int *)(iVar4 + 0xc);
    local_2c = iVar4 + 0x18;
    uStack_28 = *(undefined4 *)(iVar4 + 0x1c);
    local_24 = *(undefined4 *)(iVar4 + 0x20);
    iVar1 = ::operator==(in_r2,(QStringRef *)&local_2c);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0x28);
      uVar3 = *(undefined4 *)(iVar4 + 0x2c);
      *(int *)param_1 = iVar4 + 0x24;
      *(undefined4 *)(param_1 + 4) = uVar2;
      goto LAB_415d29d0;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
