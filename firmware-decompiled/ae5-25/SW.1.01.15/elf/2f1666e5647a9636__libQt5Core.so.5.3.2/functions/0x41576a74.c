// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_error_string、QAbstractFileEngine::setError、FUN_415766a6、QFSFileEnginePrivate::map、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41576a74
// 地址：0x41576a74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41576a74(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int __fd;
  void *pvVar2;
  uint *puVar3;
  int *piVar4;
  uint extraout_r2;
  int extraout_r3;
  QAbstractFileEngine *pQVar5;
  uint __prot;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  pQVar5 = *(QAbstractFileEngine **)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x20) == 0) {
    qt_error_string((int)local_3c);
    QAbstractFileEngine::setError(pQVar5,0xd,local_3c);
  }
  else if (((int)param_4 < 0) || (param_6 != 0)) {
    qt_error_string((int)local_3c);
    QAbstractFileEngine::setError(pQVar5,8,local_3c);
  }
  else {
    iVar1 = FUN_415766a6(param_1,0x200000);
    if ((iVar1 != 0) &&
       ((int)((*(int *)(param_1 + 0x34) - param_4) - (uint)(*(uint *)(param_1 + 0x30) < param_3)) <
        (int)(uint)(*(uint *)(param_1 + 0x30) - param_3 < param_5))) {
      local_3c[0] = 1;
      local_3c[1] = 0x2c6;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfsfileengine_unix.cpp"
      ;
      local_30 = "uchar* QFSFileEnginePrivate::map(qint64, qint64, QFileDevice::MemoryMapFlags)";
      local_2c = "default";
      QMessageLogger::warning
                ((char *)local_3c,
                 "QFSFileEngine::map: Mapping a file beyond its size is not portable");
    }
    __prot = *(uint *)(param_1 + 0x20) & 1;
    if ((int)(*(uint *)(param_1 + 0x20) << 0x1e) < 0) {
      __prot = __prot | 2;
    }
    iVar1 = getpagesize();
    __aeabi_ldivmod(param_3,param_4,iVar1,iVar1 >> 0x1f);
    if ((int)(extraout_r3 + (uint)CARRY4(extraout_r2,param_5)) < 1) {
      __fd = FUN_41576400(param_1);
      pvVar2 = mmap64((void *)0x0,extraout_r2 + param_5,__prot,1,__fd,
                      CONCAT44(param_4 & -iVar1 >> 0x1f,param_3 & -iVar1));
      if (pvVar2 != (void *)0xffffffff) {
        local_3c[0] = (int)pvVar2 + extraout_r2;
        puVar3 = (uint *)FUN_41576e54(param_1 + 0x54,local_3c);
        *puVar3 = extraout_r2;
        puVar3[1] = extraout_r2 + param_5;
        return local_3c[0];
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      if ((iVar1 == 0xc) || (iVar1 == 0x17)) {
        qt_error_string((int)local_3c);
        QAbstractFileEngine::setError(pQVar5,4,local_3c);
      }
      else if (iVar1 == 9) {
        qt_error_string((int)local_3c);
        QAbstractFileEngine::setError(pQVar5,0xd,local_3c);
      }
      else {
        qt_error_string((int)local_3c);
        QAbstractFileEngine::setError(pQVar5,8,local_3c);
      }
    }
    else {
      qt_error_string((int)local_3c);
      QAbstractFileEngine::setError(pQVar5,8,local_3c);
    }
  }
  FUN_414d7bdc(local_3c);
  return 0;
}
