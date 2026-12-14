// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 memmove、QJsonPrivate::Base::reserveSpace、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158ede2
// 地址：0x4158ede2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158ede2(int *param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  size_t __n;
  int iVar2;
  size_t sVar3;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((uint)(param_2 + *param_1) < 0x7ffffff) {
    iVar1 = param_1[2];
    sVar3 = param_3 * 4;
    if (param_5 == '\0') {
      memmove((void *)(param_2 + (param_3 + param_4) * 4 + iVar1 + (int)param_1),
              (void *)(iVar1 + sVar3 + (int)param_1),(((uint)param_1[1] >> 1) - param_3) * 4);
      iVar2 = param_1[2];
      __n = sVar3;
    }
    else {
      __n = ((uint)param_1[1] >> 1) << 2;
      iVar2 = iVar1;
    }
    memmove((void *)(iVar2 + param_2 + (int)param_1),(void *)((int)param_1 + iVar2),__n);
    param_1[2] = param_1[2] + param_2;
    for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
      *(int *)((int)param_1 + param_1[2] + sVar3) = iVar1;
      sVar3 = sVar3 + 4;
    }
    iVar2 = *param_1;
    *param_1 = param_2 + iVar2;
    if (param_5 == '\0') {
      *param_1 = param_2 + iVar2 + param_4 * 4;
      param_1[1] = param_1[1] & 1U | (param_4 + ((uint)param_1[1] >> 1)) * 2;
    }
  }
  else {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x67;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/json/qjson.cpp";
    local_28 = "int QJsonPrivate::Base::reserveSpace(uint, int, uint, bool)";
    local_24 = "default";
    QMessageLogger::warning
              (local_34,"QJson: Document too large to store in data structure %d %d %d",*param_1,
               param_2,0x7ffffff);
    iVar1 = 0;
  }
  return iVar1;
}
