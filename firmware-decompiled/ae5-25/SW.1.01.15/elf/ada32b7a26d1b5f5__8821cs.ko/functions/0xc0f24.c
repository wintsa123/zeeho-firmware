// 功能：读取 efuse_88xx。
// 名称：read_efuse_88xx
// 地址：0xc0f24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 read_efuse_88xx(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_4 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
    uVar1 = 0x2c;
  }
  else if (*(char *)(param_1 + 0x214) == '\x01') {
    (**(code **)(*(int *)(param_1 + 300) + 0x50))
              (*(undefined4 *)(param_1 + 0x120),param_4,*(int *)(param_1 + 0x124) + param_2,param_3)
    ;
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_000bf984();
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 0xe;
    }
  }
  return uVar1;
}
