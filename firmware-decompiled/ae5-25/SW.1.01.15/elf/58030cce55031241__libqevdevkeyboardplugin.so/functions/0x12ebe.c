// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLocal8Bit_helper、open64、fcntl、__errno_location、FUN_00012976，操作全局量 DAT_000143e1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012ebe
// 地址：0x12ebe
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

uint FUN_00012ebe(int param_1,int *param_2)

{
  int __fd;
  int *piVar1;
  int iVar2;
  QArrayData *__file;
  uint uVar3;
  uint local_90 [3];
  undefined4 local_84;
  short local_62;
  int local_5c;

  QString::toLocal8Bit_helper((QChar *)&local_84,*(int *)(*param_2 + 0xc) + *param_2);
  __file = local_84 + *(int *)(local_84 + 0xc);
  do {
    __fd = open64((char *)__file,0x80800,0);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      break;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  iVar2 = FUN_00012976(local_84);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_84,1,4);
  }
  if (__fd == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = ioctl(__fd,0x80644521,(QChar *)&local_84);
    if (((iVar2 < 0) ||
        ((((-1 < *(int *)(param_1 + 8) << 0x1c || (uVar3 = (int)local_84._2_2_ & 1, uVar3 == 0)) &&
          ((-1 < *(int *)(param_1 + 8) << 0x1f ||
           ((((iVar2 = ioctl(__fd,0x80044522,local_90), iVar2 < 0 ||
              (-1 < (int)(local_90[0] << 0x1f))) || (-1 < (int)(local_90[0] << 0x1e))) ||
            (uVar3 = (int)local_62 & 1, uVar3 == 0)))))) &&
         (((((*(uint *)(param_1 + 8) & 6) == 0 ||
            (iVar2 = ioctl(__fd,0x800c4523,local_90), iVar2 < 0)) ||
           ((-1 < (int)(local_90[0] << 0x1f) ||
            (uVar3 = (local_90[0] & 3) >> 1, -1 < (int)(local_90[0] << 0x1e))))) ||
          ((((iVar2 = *(int *)(param_1 + 8), -1 < iVar2 << 0x1e || (-1 < local_5c << 0x1a)) &&
            ((-1 < iVar2 << 0x1d || (-1 < local_5c << 0x15)))) &&
           ((-1 < iVar2 << 0x19 || ((-1 < local_5c << 0x14 && (-1 < local_5c << 0x1f)))))))))))) &&
       (uVar3 = *(uint *)(param_1 + 8) & 0x10, uVar3 != 0)) {
      FUN_00013210(local_90,&DAT_000143e1,0xffffffff);
      iVar2 = QString::indexOf(param_2,local_90,0,1);
      uVar3 = (uint)(iVar2 != -1);
      FUN_000129f2(local_90);
    }
    do {
      iVar2 = close(__fd);
      if (iVar2 != -1) {
        return uVar3;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
  }
  return uVar3;
}
