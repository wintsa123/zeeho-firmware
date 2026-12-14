// 功能：posix_clock 字符设备的 release 入口：调用驱动 release 回调并递减 kref，引用归零时执行 device release 并清除 file->private_data。
// 名称：posix_clock_release
// 地址：0xc044d3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x78);
  uVar2 = 0;
  if (*(code **)(iVar5 + 0x38) != (code *)0x0) {
    uVar2 = (**(code **)(iVar5 + 0x38))(iVar5);
  }
  piVar4 = (int *)(iVar5 + 0x7c);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (*(code **)(iVar5 + 0x90) != (code *)0x0)) {
    (**(code **)(iVar5 + 0x90))(iVar5);
    *(undefined4 *)(param_2 + 0x78) = 0;
    return uVar2;
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  return uVar2;
}
