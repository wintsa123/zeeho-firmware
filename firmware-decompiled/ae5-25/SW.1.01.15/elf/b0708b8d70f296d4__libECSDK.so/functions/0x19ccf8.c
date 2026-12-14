// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00197ec8、FUN_0019c140，操作全局量 LAB_0019cdae、LAB_0019cd72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019ccf8
// 地址：0x19ccf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019ccf8(int *param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1c0 [424];

  if (param_1[0x3c] == 2) {
    return 4;
  }
  if ((*(ushort *)(param_1 + 0x95) & 0x8040) != 0x8040) {
    return 0;
  }
  iVar3 = *param_1;
  uVar4 = *(undefined4 *)(iVar3 + 0x128);
  pvVar1 = memset(auStack_1c0,0,0x1a8);
  *(void **)(iVar3 + 0x128) = pvVar1;
  FUN_00197ec8(param_1,0);
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1c) < 0) {
    iVar3 = param_1[0x2d];
    if (param_2 == 1) {
LAB_0019cdae:
      uVar2 = (uint)*(ushort *)(param_1 + 0x42);
      goto LAB_0019cd72;
    }
  }
  else {
    if (param_2 == 1) {
      iVar3 = param_1[0x2a];
      goto LAB_0019cdae;
    }
    iVar3 = param_1[0x27];
  }
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1b) < 0) {
    uVar2 = param_1[0x41];
  }
  else {
    uVar2 = param_1[0x40];
  }
LAB_0019cd72:
  iVar3 = FUN_0019c140(param_1,param_2,iVar3,uVar2);
  *(undefined4 *)(*param_1 + 0x128) = uVar4;
  if (iVar3 == 0) {
    (*DAT_003624e0)(param_1[0xa4]);
    param_1[0xa4] = 0;
    return 0;
  }
  return iVar3;
}
