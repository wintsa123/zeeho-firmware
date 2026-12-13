// 功能：功能未能确认；可见将 0x36e59 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_00035d80
// 地址：0x35d80
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00035d80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074(param_1,0);
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0008bab0(param_1,0x2e);
    if ((iVar2 == 0) || (iVar2 = FUN_0008b8ec(iVar2 + 1,&LAB_000b8fa2_1), iVar2 != 0)) {
      iVar1 = FUN_00035bcc(iVar1,param_2);
      return iVar1;
    }
    iVar2 = FUN_000976be(0x38);
    *(int *)(iVar2 + 8) = iVar1;
    *(undefined4 *)(iVar2 + 4) = 0x36e59;
  }
  return iVar2;
}
