// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDialogButtonBox::standardButton、FUN_4191aba4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41918f36
// 地址：0x41918f36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41918f36(int param_1,QAbstractButton *param_2)

{
  uint uVar1;
  bool bVar2;
  QAbstractButton *local_c;

  local_c = param_2;
  uVar1 = QDialogButtonBox::standardButton(*(QDialogButtonBox **)(param_1 + 0x160),param_2);
  if (uVar1 == 0) {
    uVar1 = FUN_4191aba4(param_1 + 0x164,&local_c,0);
  }
  else if (*(char *)(param_1 + 0x180) != '\0') {
    uVar1 = uVar1 & 0xfffffcff;
    if (uVar1 == 0x20000) {
      uVar1 = 9;
    }
    else {
      if ((int)uVar1 < 0x20001) {
        if (uVar1 == 0x8000) {
          return 8;
        }
        if ((int)uVar1 < 0x8001) {
          if (uVar1 == 0x400) {
            return 1;
          }
          bVar2 = uVar1 == 0x4000;
          if (bVar2) {
            uVar1 = 3;
          }
        }
        else {
          bVar2 = uVar1 == 0x10000;
          if (bVar2) {
            uVar1 = 4;
          }
        }
      }
      else {
        if (uVar1 == 0x100000) {
          return 7;
        }
        if ((int)uVar1 < 0x100001) {
          if (uVar1 == 0x40000) {
            return 5;
          }
          bVar2 = uVar1 == 0x80000;
          if (bVar2) {
            uVar1 = 6;
          }
        }
        else {
          bVar2 = uVar1 == 0x400000;
          if (bVar2) {
            uVar1 = 2;
          }
        }
      }
      if (!bVar2) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
