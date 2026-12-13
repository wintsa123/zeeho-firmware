// 功能：功能未能确认；可见对 gzseek64 的调用。
// 名称：gzseek
// 地址：0x177fe
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzseek(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = gzseek64(param_1,param_2,param_2,param_2 >> 0x1f,param_3,param_2,param_3);
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    iVar1 = -1;
  }
  return iVar1;
}
