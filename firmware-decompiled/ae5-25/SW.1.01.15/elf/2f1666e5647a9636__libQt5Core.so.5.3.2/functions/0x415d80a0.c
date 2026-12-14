// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7bc0、FUN_415d3216、QString::resize、FUN_415d7da2、QChar::category，操作全局量 DAT_416fbd50、LAB_415d80d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d80a0
// 地址：0x415d80a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d80a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = 0;
  do {
    uVar1 = FUN_415d7bc0(param_1);
    if (uVar1 == 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x198) + 4) - iVar4;
      FUN_415d3216(param_1,(QString *)(param_1 + 0x198),iVar3,*(int *)(param_1 + 0x198),param_4);
      QString::resize((QString *)(param_1 + 0x198),iVar3);
      return iVar4;
    }
    uVar5 = uVar1 & 0xffff;
    if ((uVar1 & 0xff80) == 0) {
      if ((&DAT_416fbd50)[uVar5] == '\x02') {
LAB_415d80d2:
        FUN_415d7da2(param_1,uVar1);
        return iVar4;
      }
    }
    else {
      uVar2 = QChar::category(uVar5);
      if ((4 < uVar2 - 0xe) && (5 < uVar2)) goto LAB_415d80d2;
    }
    iVar4 = iVar4 + 1;
    FUN_414e76c0(param_1 + 0x198,uVar5);
  } while( true );
}
