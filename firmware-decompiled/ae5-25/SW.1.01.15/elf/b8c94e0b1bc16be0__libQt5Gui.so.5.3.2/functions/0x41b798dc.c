// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41af9558、FUN_41ad6a76、QString::endsWith、FUN_41ad6ade、QString::chop，操作全局量 DAT_41bd180c、DAT_41bd182c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b798dc
// 地址：0x41b798dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b798dc(undefined4 *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s;
  int local_34;
  undefined *local_30;
  char *pcStack_2c;

  *param_1 = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[6] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = &QArrayData::shared_null;
  param_1[2] = 0x1e;
  param_1[3] = 0xffffffff;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 1;
  iVar3 = *(int *)param_2;
  if (*(int *)(iVar3 + 4) == 0) {
    return param_1;
  }
  iVar1 = FUN_41af9558(param_3);
  if (iVar1 == 0) {
    return param_1;
  }
  local_34 = iVar3;
  FUN_41ad6a76(iVar3);
  local_30 = &DAT_41bd180c;
  iVar3 = QString::endsWith((QString *)&local_34,&local_30,1);
  FUN_41ad6ade(&local_30);
  if (iVar3 == 0) {
    local_30 = &DAT_41bd182c;
    iVar3 = QString::endsWith((QString *)&local_34,&local_30,1);
    FUN_41ad6ade(&local_30);
    if (iVar3 == 0) goto LAB_41b79962;
  }
  QString::chop((int)&local_34);
LAB_41b79962:
  iVar3 = 0;
  puVar4 = &DAT_41bef364;
  while( true ) {
    __s = (char *)puVar4[9];
    puVar2 = (undefined *)0x0;
    if (__s != (char *)0x0) {
      puVar2 = (undefined *)strlen(__s);
    }
    local_30 = puVar2;
    pcStack_2c = __s;
    iVar1 = QString::operator==((QString *)&local_34,puVar2,__s);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 10;
    if (iVar3 == 0x77) {
      iVar3 = 0x1e;
LAB_41b7999a:
      FUN_41ad6ade((QString *)&local_34);
      if ((iVar3 == 0x1e) && (iVar3 = FUN_41b77830(param_3,0), iVar3 == 0x1e)) {
        FUN_41b7948c(param_1,param_3,param_4);
      }
      else {
        FUN_41b79148(param_1,iVar3,param_4);
      }
      QString::operator=((QString *)(param_1 + 1),param_2);
      return param_1;
    }
  }
  iVar3 = (&DAT_41bef364)[iVar3 * 10];
  goto LAB_41b7999a;
}
