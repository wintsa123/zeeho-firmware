// 功能：功能未能确认；函数体调用了 FUN_001a9198。
// 名称：FUN_001aa1b4
// 地址：0x1aa1b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001aa1b4(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (-1 < (int)((uint)*(byte *)(*param_1 + 0xa6f) << 0x1e)) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x95);
  if ((int)(uVar2 << 0x18) < 0) {
    iVar1 = param_1[0x32];
  }
  else if ((int)(uVar2 << 0x19) < 0) {
    iVar1 = param_1[0x3a];
  }
  else if ((int)(uVar2 << 0x1c) < 0) {
    iVar1 = param_1[0x2e];
  }
  else {
    iVar1 = param_1[0x28];
  }
  FUN_001a9198(*param_1,"Connected to %s (%s) port %ld (#%ld)\n",iVar1,param_1 + 0x17,param_1[0x3f],
               param_1[0x12]);
  return;
}
