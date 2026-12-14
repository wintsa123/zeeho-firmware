// 功能：限次探测读卡事件，最多三轮。仅在取得有效记录且当前状态允许时提交后续事件，正常与超时路径均恢复读卡外设模式。
// 名称：FUN_08048a6c
// 地址：0x8048a6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048a6c(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int local_c;

  FUN_0801ed46(0);
  FUN_0801f110();
  cVar3 = '\x03';
  while (((iVar1 = FUN_0801fbbc(&local_c), iVar1 != 1 || (local_c == 0)) ||
         (iVar1 = FUN_08046a10(), iVar1 != 0))) {
    cVar3 = cVar3 + -1;
    if (cVar3 == '\0') {
LAB_08048ab0:
      FUN_0801ed46(1);
      return;
    }
  }
  iVar1 = FUN_080483c0(local_c);
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 9;
  }
  FUN_0803babc(uVar2);
  goto LAB_08048ab0;
}
