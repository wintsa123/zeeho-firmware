// 功能：实现 qt_error_string：输出日志或调试信息；调用 __errno_location、QByteArray::QByteArray、QByteArray::reallocData、strerror_r、strlen，使用字符串 "Too many open files"，并访问全局量 LAB_414d9e18，根据条件分支处理。
// 名称：qt_error_string
// 地址：0x414d9d6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_error_string(int) */

int qt_error_string(int param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int in_r1;
  uint *in_r2;
  size_t sVar4;
  uint uVar5;
  undefined1 *in_r3;
  int iVar6;
  undefined1 *local_24;
  uint *local_20;
  undefined1 *local_1c;

  local_24 = QArrayData::shared_null;
  iVar6 = param_1;
  local_20 = in_r2;
  local_1c = in_r3;
  if (in_r1 == -1) {
    piVar1 = __errno_location();
    in_r1 = *piVar1;
  }
  if (in_r1 == 0x18) {
    pcVar2 = "Too many open files";
  }
  else if (in_r1 < 0x19) {
    if (in_r1 == 2) {
      pcVar2 = "No such file or directory";
    }
    else {
      if (in_r1 != 0xd) {
        if (in_r1 == 0) goto LAB_414d9e18;
        goto LAB_414d9d9a;
      }
      pcVar2 = "Permission denied";
    }
  }
  else {
    if (in_r1 != 0x1c) {
LAB_414d9d9a:
      QByteArray::QByteArray((QByteArray *)&local_20,0x400,'\0');
      if ((1 < *local_20) || (local_20[3] != 0x10)) {
        if (*local_20 == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
        }
        if (*(char *)((int)local_20 + 0xb) < 0) {
          uVar5 = uVar5 | 1;
        }
        QByteArray::reallocData
                  ((QByteArray *)&local_20,local_20[1] + 1,uVar5,(int)*(char *)((int)local_20 + 0xb)
                   ,iVar6);
      }
      pcVar2 = strerror_r(in_r1,(char *)(local_20[3] + (int)local_20),local_20[1]);
      if (pcVar2 == (char *)0x0) {
        sVar4 = 0xffffffff;
      }
      else {
        sVar4 = strlen(pcVar2);
      }
      QString::fromLocal8Bit_helper((QString *)&local_1c,pcVar2,sVar4);
      puVar3 = local_1c;
      local_1c = local_24;
      local_24 = puVar3;
      FUN_414d7bdc((QString *)&local_1c);
      FUN_414d7bbc((QByteArray *)&local_20);
      goto LAB_414d9e18;
    }
    pcVar2 = "No space left on device";
  }
  sVar4 = strlen(pcVar2);
  puVar3 = (undefined1 *)QString::fromLatin1_helper(pcVar2,sVar4);
  local_1c = local_24;
  local_24 = puVar3;
  FUN_414d7bdc(&local_1c);
LAB_414d9e18:
  QString::trimmed();
  FUN_414d7bdc(&local_24);
  return param_1;
}
