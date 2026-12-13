// 功能：功能未能确认；可见将 0x5f9b34fb 写入 param_2 偏移 1 处的操作。
// 名称：CsrBtUuidExpand
// 地址：0x2907ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUuidExpand(char *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  cVar1 = *param_1;
  if (cVar1 == '\x10') {
    uVar3 = *(undefined4 *)(param_1 + 5);
    uVar4 = *(undefined4 *)(param_1 + 9);
    uVar5 = *(undefined4 *)(param_1 + 0xd);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_2 + 5) = uVar3;
    *(undefined4 *)(param_2 + 9) = uVar4;
    *(undefined4 *)(param_2 + 0xd) = uVar5;
  }
  else {
    if (cVar1 == '\x02') {
      uVar6 = (uint)*(ushort *)(param_1 + 1);
    }
    else {
      if (cVar1 != '\x04') {
        uVar3 = 0;
        goto LAB_002907d8;
      }
      uVar6 = (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[2] << 8 | (uint)(byte)param_1[1]
              | (uint)(byte)param_1[4] << 0x18;
    }
    *(undefined4 *)(param_2 + 1) = 0x5f9b34fb;
    *(undefined4 *)(param_2 + 5) = 0x80000080;
    *(undefined4 *)(param_2 + 9) = 0x1000;
    *(undefined4 *)(param_2 + 0xd) = 0;
    param_1[0xd] = (char)uVar6;
    param_1[0xe] = (char)(uVar6 >> 8);
    param_1[0xf] = (char)(uVar6 >> 0x10);
    param_1[0x10] = (char)(uVar6 >> 0x18);
  }
  uVar3 = 1;
  *param_2 = 0x10;
LAB_002907d8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
