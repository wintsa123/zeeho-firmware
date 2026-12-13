// 功能：功能未能确认；检查 cVar3 == '\0'；调用 0x801ed46、0x801f110、0x801fbbc；调用方含 0x803bbac。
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
