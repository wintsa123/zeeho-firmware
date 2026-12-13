// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtGattUtilGetEirInfo
// 地址：0x2e55d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilGetEirInfo(byte *param_1,uint param_2,char *param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = 0;
  bVar1 = *param_1;
  do {
    if (param_1[uVar4 + 1] == param_2) {
      *param_3 = (char)uVar4 + '\x02';
      uVar3 = 1;
      *param_4 = bVar1 - 1;
      goto LAB_002e5602;
    }
    uVar4 = uVar4 + bVar1 + 1 & 0xff;
    bVar1 = param_1[uVar4];
  } while (uVar4 < 0x1f);
  uVar3 = 0;
  *param_3 = '\0';
  *param_4 = '\0';
LAB_002e5602:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
