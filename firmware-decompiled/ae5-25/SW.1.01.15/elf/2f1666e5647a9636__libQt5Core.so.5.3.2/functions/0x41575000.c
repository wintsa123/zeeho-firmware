// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 memcmp、FUN_414dabe4、QString::fromLatin1_helper、FUN_41574f1c、FUN_41575a62，操作全局量 DAT_416848c7、DAT_4178d6fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41575000
// 地址：0x41575000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41575000(QLoggingCategory *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__s1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  int local_30;
  char *local_2c;
  int local_28;
  int local_24;

  __s1 = *(void **)(param_1 + 4);
  iVar1 = memcmp(__s1,&DAT_416848c7,2);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((*(char *)((int)__s1 + 2) != '\0') && (uVar3 = 0, *(char *)((int)__s1 + 2) != '.')) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  FUN_414dabe4(&local_30,__s1);
  local_34 = QString::fromLatin1_helper(local_2c,local_30);
  if (DAT_4178d6fc < -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_41574f1c();
  }
  FUN_41575a62(&local_30,iVar1 + 0x10);
  local_2c = (char *)0x0;
  uVar4 = 1;
  uVar5 = 1;
  local_28 = *(int *)(local_30 + 0xc) + local_30;
  local_24 = FUN_41574ca8();
  for (; (iVar1 = local_28, iVar2 = (int)local_2c + 1, local_2c == (char *)0x0 &&
         (local_2c = (char *)0x1, local_28 != local_24)); local_28 = local_28 + 0x10) {
    do {
      iVar2 = FUN_41574d18(iVar1,&local_34,0);
      if (iVar2 != 0) {
        if (iVar2 < 1) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      iVar2 = FUN_41574d18(iVar1,&local_34,1);
      if (iVar2 != 0) {
        if (iVar2 < 1) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
      }
      iVar2 = FUN_41574d18(iVar1,&local_34,2);
      if (iVar2 != 0) {
        if (iVar2 < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
      local_2c = (char *)((int)local_2c + -1);
    } while (local_2c != (char *)0x0);
    local_2c = (char *)0x0;
  }
  local_2c = (char *)iVar2;
  FUN_41575a04(&local_30);
  QLoggingCategory::setEnabled(param_1,0,uVar3);
  QLoggingCategory::setEnabled(param_1,1,uVar5);
  QLoggingCategory::setEnabled(param_1,2,uVar4);
  FUN_414d7bdc(&local_34);
  return;
}
