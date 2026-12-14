// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 close、__errno_location、FUN_000127f8、QObject::~QObject，操作全局量 PTR_LAB_00013868_1_00024ea8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000133b0
// 地址：0x133b0
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000133b0(QObject *param_1)

{
  int iVar1;
  int *piVar2;
  int __fd;

  __fd = *(int *)(param_1 + 0xc);
  *(undefined ***)param_1 = &PTR_LAB_00013868_1_00024ea8;
  if (-1 < __fd) {
    do {
      iVar1 = close(__fd);
      if (iVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  FUN_000127f8(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
