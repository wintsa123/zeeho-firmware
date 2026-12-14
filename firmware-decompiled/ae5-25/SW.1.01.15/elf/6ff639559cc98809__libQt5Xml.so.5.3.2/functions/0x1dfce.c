// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021b1a、FUN_00021b64、FUN_00021c66、FUN_00021c00、FUN_00021c46，操作全局量 DAT_0002b307、LAB_0001dffe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dfce
// 地址：0x1dfce
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_0001dfce(QString *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QString *local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  FUN_00021b1a(&local_18,&DAT_0002b307);
  FUN_00021b64(param_1,local_18,iStack_14);
  iVar2 = *(int *)(param_2 + 0x14);
  do {
    if (iVar2 == 0) {
      return param_1;
    }
    iVar1 = FUN_00021c66(iVar2);
    if ((iVar1 == 0) && (iVar1 = FUN_00021c00(iVar2), iVar1 == 0)) {
      iVar1 = FUN_00021c46(iVar2);
      if (iVar1 != 0) {
        FUN_0001dfce(&local_18,iVar2);
        goto LAB_0001dffe;
      }
    }
    else {
      local_18 = *(QString **)(iVar2 + 0x20);
      FUN_00021d28();
LAB_0001dffe:
      QString::append(param_1);
      FUN_00021dbe(&local_18);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  } while( true );
}
