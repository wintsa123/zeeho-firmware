// 功能：实现 dbus_threads_init：初始化、分配或创建对象并建立所需关联；调用 FUN_420306d8、FUN_420306e8、FUN_420306b0、FUN_4203051c、pthread_mutex_lock，操作全局量 DAT_4204949c、DAT_4204941c，根据条件分支处理，包含循环遍历。
// 名称：dbus_threads_init
// 地址：0x42029ba8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_threads_init(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  FUN_420306d8();
  if (DAT_4204949c == DAT_4204941c) {
LAB_42029bfe:
    FUN_420306e8();
    return 1;
  }
  iVar1 = FUN_420306b0();
  if (iVar1 == 0) {
LAB_42029c0a:
    FUN_420306e8();
  }
  else {
    piVar3 = &DAT_42049464;
    iVar1 = 0;
    do {
      iVar2 = FUN_4203051c();
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        iVar2 = iVar1 + -1;
        if (iVar1 == 0) goto LAB_42029c0a;
        goto LAB_42029c14;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xd);
    pthread_mutex_lock(DAT_42049484);
    iVar1 = FUN_4202d158(0x42029b05,0);
    FUN_42030594(DAT_42049484);
    if (iVar1 != 0) {
      DAT_4204949c = DAT_4204941c;
      goto LAB_42029bfe;
    }
    iVar2 = 0xc;
LAB_42029c14:
    puVar4 = &DAT_42049468 + iVar2 + 1;
    do {
      puVar4 = puVar4 + -1;
      FUN_42030574(*puVar4);
      *puVar4 = 0;
    } while (puVar4 != &DAT_42049468);
    FUN_420306e8();
  }
  return 0;
}
