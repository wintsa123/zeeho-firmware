// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、QStringRef::endsWith、QStringRef::indexOf、QStringRef::startsWith、QStringRef::toString，使用字符串 ".warning"，并访问全局量 DAT_416848ad，根据条件分支处理。
// 名称：FUN_41574d80
// 地址：0x41574d80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41574d80(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_414dabe4(&local_2c,&DAT_416848ad);
  iVar1 = QStringRef::endsWith(param_2,local_2c,uStack_28,1);
  if (iVar1 == 0) {
    FUN_414dabe4(&local_2c,".warning");
    iVar1 = QStringRef::endsWith(param_2,local_2c,uStack_28,1);
    if (iVar1 == 0) {
      FUN_414dabe4(&local_2c,".critical");
      iVar1 = QStringRef::endsWith(param_2,local_2c,uStack_28,1);
      local_24 = *param_2;
      local_20 = param_2[1];
      local_1c = param_2[2];
      if (iVar1 == 0) goto LAB_41574dba;
      local_1c = local_1c + -9;
      uVar2 = 2;
    }
    else {
      local_20 = param_2[1];
      local_24 = *param_2;
      local_1c = param_2[2] + -8;
      uVar2 = 1;
    }
    param_1[1] = uVar2;
  }
  else {
    local_20 = param_2[1];
    local_24 = *param_2;
    local_1c = param_2[2] + -6;
    param_1[1] = 0;
  }
LAB_41574dba:
  iVar1 = QStringRef::indexOf((QStringRef *)&local_24,0x2a,0,1);
  if (iVar1 == -1) {
    uVar2 = 1;
  }
  else {
    iVar1 = QStringRef::endsWith((QStringRef *)&local_24,0x2a,1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] | 2;
      local_1c = local_1c + -1;
    }
    iVar1 = QStringRef::startsWith((QStringRef *)&local_24,0x2a,1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] | 4;
      local_20 = local_20 + 1;
      local_1c = local_1c + -1;
    }
    iVar1 = QStringRef::indexOf((QStringRef *)&local_24,0x2a,0,1);
    if (iVar1 == -1) goto LAB_41574dd2;
    uVar2 = 0;
  }
  param_1[2] = uVar2;
LAB_41574dd2:
  QStringRef::toString();
  uVar2 = *param_1;
  *param_1 = local_2c;
  local_2c = uVar2;
  FUN_414d7bdc(&local_2c);
  return;
}
