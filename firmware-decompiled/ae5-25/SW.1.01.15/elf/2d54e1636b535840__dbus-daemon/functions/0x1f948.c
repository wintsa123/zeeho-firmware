// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002aa20、FUN_0002cfcc、FUN_0002a5d8、FUN_0001f900，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f948
// 地址：0x1f948
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f948(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  sVar1 = strlen(param_3);
  iVar2 = FUN_0002aa20(param_3,sVar1,local_1c,0);
  uVar3 = 0;
  if (iVar2 != 0) {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    uVar3 = FUN_0002a5d8(*(undefined4 *)(param_1 + 0x78),param_2,local_1c[0],param_4,param_5,param_6
                        );
    FUN_0001f900(param_1);
    FUN_000305c4(local_1c[0]);
  }
  return uVar3;
}
