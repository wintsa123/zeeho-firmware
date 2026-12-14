// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、QMetaType::isRegistered、customCompare、QMessageLogger::fatal、strlen，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b1e08
// 地址：0x415b1e08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415b1e08(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int extraout_r1;
  int *__s1;
  bool bVar5;
  undefined8 uVar6;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar6 = QMetaType::typeName((QMetaType *)(param_1[2] & 0x3fffffff),(int)param_2);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  __s = (char *)uVar6;
  if (__s == (char *)0x0) {
    uVar6 = QMetaType::isRegistered((QMetaType *)(param_1[2] & 0x3fffffff),iVar4);
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = -0x7c;
      local_34[5] = '\x03';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qvariant.cpp"
      ;
      local_28 =
      "bool {anonymous}::customCompare(const QVariant::Private*, const QVariant::Private*)";
      local_24 = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                (local_34,"QVariant::compare: type %d unknown to QVariant.",param_1[2] & 0x3fffffff)
      ;
    }
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  bVar2 = *(byte *)((int)param_2 + 0xb);
  __s1 = param_1;
  if ((bVar1 & 0x40) != 0) {
    __s1 = *(int **)*param_1;
  }
  if ((bVar2 & 0x40) != 0) {
    param_2 = *(int **)*param_2;
  }
  if (((__s == (char *)0x0) || (sVar3 = strlen(__s), iVar4 = extraout_r1, sVar3 == 0)) ||
     (__s[sVar3 - 1] != '*')) {
    if (((bVar1 & 0x80) == 0) || ((bVar2 & 0x80) == 0)) {
      sVar3 = QMetaType::sizeOf((QMetaType *)(param_1[2] & 0x3fffffff),iVar4);
      iVar4 = memcmp(__s1,param_2,sVar3);
      bVar5 = iVar4 == 0;
    }
    else {
      bVar5 = true;
    }
  }
  else {
    bVar5 = *__s1 == *param_2;
  }
  return bVar5;
}
