// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e775e、FUN_415d2bc0、FUN_414d7bdc、FUN_415d139c、FUN_414dabe4，使用字符串 "&lt;"，并访问全局量 LAB_415d2ca8，根据条件分支处理。
// 名称：FUN_415d2c58
// 地址：0x415d2c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2c58(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_34 = QArrayData::shared_null;
  FUN_414e775e(&local_34,*(undefined4 *)(*param_2 + 4));
  iVar4 = 0;
  do {
    if (*(int *)(*param_2 + 4) <= iVar4) {
      FUN_415d2bc0(param_1,&local_34);
      FUN_414d7bdc(&local_34);
      return;
    }
    uVar1 = FUN_415d139c(*param_2,iVar4);
    uVar2 = uVar1 & 0xffff;
    if (uVar2 == 0x3c) {
      pcVar3 = "&lt;";
LAB_415d2ca8:
      FUN_414dabe4(&local_30,pcVar3);
      QString::append(&local_34,local_30,uStack_2c);
    }
    else {
      if (uVar2 == 0x3e) {
        pcVar3 = "&gt;";
        goto LAB_415d2ca8;
      }
      if (uVar2 == 0x26) {
        pcVar3 = "&amp;";
        goto LAB_415d2ca8;
      }
      if (uVar2 == 0x22) {
        pcVar3 = "&quot;";
        goto LAB_415d2ca8;
      }
      if ((param_3 != 0) && (uVar2 != 0x20)) {
        if (uVar2 - 9 < 5) {
          if (uVar2 == 10) {
            pcVar3 = "&#10;";
          }
          else if (uVar2 == 0xd) {
            pcVar3 = "&#13;";
          }
          else {
            if (uVar2 != 9) goto LAB_415d2d36;
            pcVar3 = "&#9;";
          }
          goto LAB_415d2ca8;
        }
        if (((0x7f < uVar2) && (uVar2 != 0x85)) && (uVar2 != 0xa0)) {
          QChar::isSpace_helper(uVar2);
        }
      }
LAB_415d2d36:
      FUN_414e76c0(&local_34,uVar1);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
