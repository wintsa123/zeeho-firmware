// 功能：实现 _IO_sungetwc：处理相关业务逻辑；调用 FUN_41dbf290，操作全局量 DAT_41e5fc08，根据条件分支处理，读写参数对象字段。
// 名称：_IO_sungetwc
// 地址：0x41dbb7bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_sungetwc(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r2;
  uint *puVar4;
  code *pcVar5;

  puVar4 = (uint *)param_1[0x17];
  uVar2 = *puVar4;
  if (puVar4[2] < uVar2) {
    iVar1 = *(int *)(uVar2 - 4);
    *puVar4 = uVar2 - 4;
  }
  else {
    uVar2 = param_1[0x26];
    puVar3 = &DAT_41e5fc08;
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
      puVar3 = extraout_r2;
    }
    pcVar5 = *(code **)(uVar2 + 0x18);
    iVar1 = (*pcVar5)(param_1,0xffffffff,puVar3,pcVar5,param_4);
  }
  if (iVar1 != -1) {
    *param_1 = *param_1 & 0xffffffef;
  }
  return;
}
