// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_error_init、FUN_4202f2a0、FUN_4202bff8、dbus_error_free，使用字符串 "Failed to close file descriptor: %s "，并访问全局量 LAB_42021400，根据条件分支处理。
// 名称：FUN_420213b4
// 地址：0x420213b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420213b4(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  dbus_error_init(auStack_28);
  if (*param_2 != 0) {
    puVar3 = (undefined4 *)(param_1 + -4);
    uVar2 = 0;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 + 1;
        iVar1 = FUN_4202f2a0(*puVar3,auStack_28);
        if (iVar1 != 0) break;
        FUN_4202bff8("Failed to close file descriptor: %s\n",local_24);
        dbus_error_free(auStack_28);
        if (*param_2 <= uVar2) goto LAB_42021400;
      }
    } while (uVar2 < *param_2);
  }
LAB_42021400:
  *param_2 = 0;
  return;
}
