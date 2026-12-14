// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_419224ee、FUN_41921a88、QWaitCondition::wait、FUN_419209c4、FUN_4186dff2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419222f4
// 地址：0x419222f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419222f4(int param_1)

{
  void *pvVar1;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 auStack_24 [8];

  do {
    FUN_419224ee(auStack_2c,param_1 + 8U);
    while( true ) {
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_41921a88(auStack_2c);
        return;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 4) != 0) break;
      QWaitCondition::wait((QMutex *)(param_1 + 0xc),param_1 + 8U);
    }
    FUN_419209c4(param_1 + 0x10);
    local_28 = *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 0x10) + 0xc));
    FUN_4186dff2();
    if ((*(uint *)(*(int *)(param_1 + 0x10) + 8) & 0x7fffffff) != 0) {
      FUN_419209c4(param_1 + 0x10);
      pvVar1 = (void *)(*(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 0x10) + 0xc));
      FUN_4186e0ca(pvVar1);
      memmove(pvVar1,(void *)((int)pvVar1 + 4),(*(int *)(*(int *)(param_1 + 0x10) + 4) + -1) * 4);
      *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(*(int *)(param_1 + 0x10) + 4) + -1;
    }
    FUN_419228c6(param_1 + 0x14);
    FUN_41873a58(auStack_24,*(int *)(*(int *)(param_1 + 0x14) + 0xc) + *(int *)(param_1 + 0x14));
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 0x7fffffff) != 0) {
      FUN_419228c6(param_1 + 0x14);
      pvVar1 = (void *)(*(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 0x14) + 0xc));
      FUN_41873d40(pvVar1);
      memmove(pvVar1,(void *)((int)pvVar1 + 4),(*(int *)(*(int *)(param_1 + 0x14) + 4) + -1) * 4);
      *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(*(int *)(param_1 + 0x14) + 4) + -1;
    }
    FUN_41921a88(auStack_2c);
    FUN_41921ff0(param_1,&local_28,auStack_24);
    FUN_41873d40(auStack_24);
    FUN_4186e0ca(&local_28);
    FUN_41921a88(auStack_2c);
  } while( true );
}
