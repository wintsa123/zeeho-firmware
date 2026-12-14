// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048b44、FUN_0004a05e、FUN_0004a074、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a0bc
// 地址：0x4a0bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004a0bc(int param_1,undefined4 *param_2,void *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  iVar1 = FUN_00048b44(param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_0004a05e(*(undefined4 *)(param_1 + 0xcc));
    uVar3 = FUN_0004a074(param_1);
    *param_5 = uVar3;
    if (iVar2 == 0) {
      return 0;
    }
    *param_2 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar2 + 0x1c);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xf4);
    *param_2 = *(undefined4 *)(iVar1 + 0x44);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 0x48);
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(iVar1 + 0x104);
    }
  }
  memcpy(param_3,*(void **)(iVar2 + 0x10),*(size_t *)(iVar2 + 0x14));
  *param_4 = *(undefined4 *)(iVar2 + 0x14);
  return 1;
}
