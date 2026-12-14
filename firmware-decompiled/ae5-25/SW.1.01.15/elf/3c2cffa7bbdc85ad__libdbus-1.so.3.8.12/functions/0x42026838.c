// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202e95c、FUN_4202d4dc、FUN_4202c17c、FUN_4202c19c、FUN_4202d858，使用字符串 ",guid="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42026838
// 地址：0x42026838
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42026838(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  iVar2 = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_4202e95c();
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_4202d4dc(iVar2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_4202c17c(param_1 + 0xc);
  iVar1 = FUN_4202c19c(param_1 + 0xc,iVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_4202d4dc(auStack_28);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar1 = FUN_4202d858(param_3,0,auStack_28,local_24);
      if (((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_28,",guid="), iVar1 == 0)) ||
         (iVar1 = FUN_4202d858(iVar2,0,auStack_28,local_24), iVar1 == 0)) {
        FUN_4202d520(auStack_28);
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      else {
        local_2c = 0;
        FUN_4202d5d8(auStack_28,&local_2c);
        FUN_4202d520(auStack_28);
        *(int *)(param_1 + 0x34) = local_2c;
        if ((local_2c != 0) && (FUN_42029c58(param_1 + 8), *(int *)(param_1 + 8) != 0)) {
          iVar1 = FUN_4202b2f0();
          *(int *)(param_1 + 0x2c) = iVar1;
          if (iVar1 != 0) {
            iVar1 = FUN_4202993c();
            *(int *)(param_1 + 0x30) = iVar1;
            if (iVar1 != 0) {
              FUN_4202b894(param_1 + 0x40);
              return 1;
            }
          }
        }
      }
    }
  }
  FUN_42029b24(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_4202b394();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_420299e0();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    dbus_free();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FUN_4202d520(iVar2);
  return 0;
}
