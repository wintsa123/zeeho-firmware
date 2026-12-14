// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、FUN_414dac1c、FUN_414d7bbc、FUN_414dabe4、QString::fromLatin1_helper，使用字符串 "%{if-category}%{category}: %{endif}%{message}"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414dc29c
// 地址：0x414dc29c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dc29c(undefined4 *param_1,undefined4 param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  char *pcStack_14;

  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  pcStack_14 = param_4;
  qgetenv((char *)&local_18);
  iVar1 = local_18 + *(int *)(local_18 + 0xc);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(local_18 + 4) != iVar2 && (*(char *)(iVar1 + iVar2) != '\0'));
        iVar2 = iVar2 + 1) {
    }
  }
  FUN_414dac1c(&local_20,iVar1,iVar2);
  FUN_414d7bbc(&local_18);
  if (local_20[1] == 0) {
    FUN_414dabe4(&local_18,"%{if-category}%{category}: %{endif}%{message}");
    local_1c = QString::fromLatin1_helper(pcStack_14,local_18);
    FUN_414dbbf0(param_1,&local_1c);
    FUN_414d7bdc(&local_1c);
  }
  else {
    FUN_414dbbf0(param_1,&local_20);
    *(undefined1 *)(param_1 + 2) = 1;
  }
  FUN_414d7bdc(&local_20);
  return param_1;
}
