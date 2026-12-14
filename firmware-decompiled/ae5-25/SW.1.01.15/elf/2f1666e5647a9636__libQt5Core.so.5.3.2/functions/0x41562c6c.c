// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dc7d4、open64、fcntl、__errno_location、FUN_414d7bbc，操作全局量 LAB_41562cac、LAB_41562ce2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41562c6c
// 地址：0x41562c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41562c6c(int param_1,QString *param_2)

{
  bool bVar1;
  int __fd;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int local_88 [12];
  size_t local_58;

  FUN_414dc7d4((QFile *)local_88);
  iVar6 = *(int *)(local_88[0] + 0xc);
  do {
    __fd = open64((char *)(iVar6 + local_88[0]),0x80000,0x1b6);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  FUN_414d7bbc((QFile *)local_88);
  if (__fd < 0) {
LAB_41562cac:
    QFile::QFile((QFile *)local_88,param_2);
    iVar6 = QFile::exists();
    if (iVar6 != 0) {
      uVar3 = QFile::size();
      pvVar4 = operator_new__(uVar3);
      iVar6 = QFile::open((QFile *)local_88,1);
      if ((iVar6 != 0) &&
         (uVar5 = QIODevice::read((char *)local_88,(ulonglong)uVar3), uVar5 == uVar3)) {
        bVar1 = false;
        QFile::~QFile((QFile *)local_88);
        goto LAB_41562ce2;
      }
      operator_delete__(pvVar4);
    }
    iVar6 = 0;
    QFile::~QFile((QFile *)local_88);
  }
  else {
    iVar6 = FUN_415dc814(__fd,(QFile *)local_88);
    if (iVar6 == 0) {
      pvVar4 = mmap((void *)0x0,local_58,1,2,__fd,0);
      if (0xfffffffc < (int)pvVar4 - 1U && pvVar4 != (void *)0xfffffffe) goto LAB_41562cd0;
      bVar1 = true;
      uVar3 = local_58;
    }
    else {
LAB_41562cd0:
      pvVar4 = (void *)0x0;
      bVar1 = false;
      uVar3 = 0;
    }
    close(__fd);
    if (pvVar4 == (void *)0x0) goto LAB_41562cac;
LAB_41562ce2:
    iVar6 = FUN_4156279c(param_1,pvVar4);
    if (iVar6 != 0) {
      if (bVar1) {
        *(void **)(param_1 + 0x20) = pvVar4;
        *(uint *)(param_1 + 0x24) = uVar3;
      }
      QString::operator=((QString *)(param_1 + 0x1c),param_2);
    }
  }
  return iVar6;
}
