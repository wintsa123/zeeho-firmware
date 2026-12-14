// 功能：实现 ObexUtilUpdateUserDefinedHeader：设置、写入或发送数据；调用 CsrPmemFree、__stack_chk_fail、FUN_0015c830，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ObexUtilUpdateUserDefinedHeader
// 地址：0x162118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilUpdateUserDefinedHeader(int param_1,undefined2 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x9a) = param_2;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x9c) = *param_3;
    *param_3 = 0;
  }
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  bVar1 = *(byte *)(param_1 + 0xb0);
  uVar5 = (uint)bVar1;
  if (uVar5 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xb1) != '\x18') {
    pcVar4 = (char *)(param_1 + 0xb1);
    do {
      if (pcVar4 == (char *)((uVar5 - 1 & 0xff) + 0xb1 + param_1)) {
        *(undefined1 *)(param_1 + uVar5 + 0xb1) = 0x18;
        *(byte *)(param_1 + 0xb0) = bVar1 + 1;
        break;
      }
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\x18');
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015c830(param_1,0);
  return;
}
