// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0008b0f4，操作全局量 LAB_00089f04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089dfc
// 地址：0x89dfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00089dfc(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;

  memset(param_2,0,0xa8);
  *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)((int)param_2 + 0x10) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)((int)param_2 + 0x14) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)((int)param_2 + 0x18) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)((int)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)((int)param_2 + 0x20) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)((int)param_2 + 0x24) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)((int)param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)param_2 + 0x34) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)param_2 + 0x30) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)param_2 + 0x38) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x1d0);
  iVar1 = *(int *)(param_1 + 0x68);
  if (2 < iVar1) {
    iVar1 = 2;
  }
  *(int *)((int)param_2 + 0x40) = iVar1;
  *(undefined4 *)((int)param_2 + 0x44) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)((int)param_2 + 0x48) = *(undefined4 *)(param_1 + 0x298);
  *(undefined4 *)((int)param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined4 *)((int)param_2 + 0x58) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)((int)param_2 + 0x5c) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)((int)param_2 + 0x60) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)((int)param_2 + 100) = *(undefined4 *)(param_1 + 0x56c);
  *(undefined4 *)((int)param_2 + 0x68) = *(undefined4 *)(param_1 + 0x4d4);
  if (*(int *)(param_1 + 0x4c0) != 0) {
    *(undefined4 *)((int)param_2 + 4) = 8;
    *(undefined4 *)((int)param_2 + 0x68) = 1;
    *(undefined4 *)((int)param_2 + 0xc) = 0x8000;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    *(undefined4 *)((int)param_2 + 0x14) = 0x10;
    *(undefined4 *)((int)param_2 + 0x38) = 0x10;
    *(undefined4 *)((int)param_2 + 0x3c) = 0;
    *(undefined4 *)((int)param_2 + 0x4c) = 1;
    *(undefined4 *)((int)param_2 + 0x58) = 1;
  }
  *(undefined4 *)((int)param_2 + 0x80) = *(undefined4 *)(param_1 + 0x3d8);
  *(undefined4 *)((int)param_2 + 0x84) = *(undefined4 *)(param_1 + 0x3dc);
  *(undefined4 *)((int)param_2 + 0x88) = *(undefined4 *)(param_1 + 0x3e0);
  *(undefined4 *)((int)param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x3e4);
  *(undefined4 *)((int)param_2 + 0x90) = *(undefined4 *)(param_1 + 0x574);
  iVar1 = FUN_0008b0f4(param_1);
  if (iVar1 == 2) {
    if (*(int *)((int)param_2 + 0x90) == 3) goto LAB_00089f04;
    uVar2 = 1;
  }
  else {
    if ((iVar1 != 1) || (*(int *)((int)param_2 + 0x90) != 0)) goto LAB_00089f04;
    uVar2 = 2;
  }
  *(undefined4 *)((int)param_2 + 0x90) = uVar2;
LAB_00089f04:
  *(undefined1 *)((int)param_2 + 0x9c) = *(undefined1 *)(param_1 + 0x5e5);
  *(undefined4 *)((int)param_2 + 0xa0) = *(undefined4 *)(param_1 + 0x5dc);
  return;
}
