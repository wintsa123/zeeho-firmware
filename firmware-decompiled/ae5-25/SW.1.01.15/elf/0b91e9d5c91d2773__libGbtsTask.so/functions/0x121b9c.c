// 功能：查找 ActiveConnectionType。
// 名称：findActiveConnectionType
// 地址：0x121b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void findActiveConnectionType(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar3 = param_1;
  while ((*(byte *)(iVar3 + 0x24) != param_2 || (*(char *)(iVar3 + 5) != '\x01'))) {
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x3b0;
    if (iVar4 == 3) {
      uVar2 = 0;
LAB_00121bc8:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
  }
  *(char *)(param_1 + 0xb16) = (char)iVar4;
  uVar2 = 1;
  goto LAB_00121bc8;
}
