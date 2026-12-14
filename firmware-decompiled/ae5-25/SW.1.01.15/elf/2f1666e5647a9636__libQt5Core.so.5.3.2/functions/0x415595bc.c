// 功能：实现 write：设置、写入或发送数据；调用 QIODevice::write、FUN_41559b90、FUN_41559ae8、QMessageLogger::warning，使用字符串 "QIODevice::write: Called with maxSize < 0"，根据条件分支处理，读写参数对象字段。
// 名称：write
// 地址：0x415595bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::write(char const*, long long) */

longlong QIODevice::write(char *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar5 + 0x40) << 0x1e < 0) {
    if (-1 < param_2) {
      iVar1 = FUN_41559b90(iVar5);
      if (((*(int *)(iVar5 + 0x5c) != *(int *)(iVar5 + 100) ||
            *(int *)(iVar5 + 0x58) != *(int *)(iVar5 + 0x60)) && (iVar1 == 0)) &&
         (iVar2 = (**(code **)(*(int *)param_1 + 0x44))(param_1), iVar2 == 0)) {
        return -1;
      }
      lVar6 = (**(code **)(*(int *)param_1 + 0x6c))(param_1);
      iVar2 = (int)lVar6;
      if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)(iVar2 == 0)) {
        return lVar6;
      }
      if (iVar1 == 0) {
        *(longlong *)(iVar5 + 0x58) = lVar6 + *(longlong *)(iVar5 + 0x58);
        *(longlong *)(iVar5 + 0x60) = lVar6 + *(longlong *)(iVar5 + 0x60);
      }
      iVar4 = *(int *)(iVar5 + 0x48);
      if (iVar4 == 0) {
        return lVar6;
      }
      if (iVar1 != 0) {
        return lVar6;
      }
      if (iVar2 < iVar4) {
        *(int *)(iVar5 + 0x48) = iVar4 - iVar2;
        *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + iVar2;
        return lVar6;
      }
      FUN_41559ae8(iVar5 + 0x48);
      return lVar6;
    }
    local_34[4] = '\x1c';
    local_34[5] = '\x05';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar3 = "QIODevice::write: Called with maxSize < 0";
  }
  else {
    local_34[4] = '\x1b';
    local_34[5] = '\x05';
    local_34[6] = '\0';
    local_34[7] = '\0';
    if (*(int *)(iVar5 + 0x40) == 0) {
      pcVar3 = "QIODevice::write: device not open";
    }
    else {
      pcVar3 = "QIODevice::write: ReadOnly device";
    }
  }
  local_24 = "default";
  local_28 = "qint64 QIODevice::write(const char*, qint64)";
  local_2c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  QMessageLogger::warning(local_34,pcVar3);
  return -1;
}
